# Graphics

Catalog names for the addresses on this page are in [How the game works](guide/00-read-this.md) and in [modules](modules/README.md).

The device is `CGxDevice`. Two subclasses implement it: `CGxDeviceOpenGl` (`engine\Source\gx\CGxDeviceOpenGL`) and `CGxDeviceD3d` (`engine\Source\gx\CGxDeviceD3d`). RTTI also names `CGxBuf`, `CGxPool`, `CGxFormat`, `CGxShader`, `CGxTexCache`, `CGxString`, and `CGxFont`.

## Choosing the API

`0x0063a720` registers the graphics cvars. The names and the descriptions beside them:

| Cvar | Description in the binary |
|---|---|
| `widescreen` | Allow widescreen support |
| `gxColorBits` | color bits |
| `gxDepthBits` | depth bits |
| `gxResolution` | resolution, with the literal `640x480` next to it |
| `gxRefresh` | refresh rate |
| `gxTripleBuffer` | triple buffer |
| `gxApi` | graphics api, with the literal `direct3d` next to it |
| `gxVSync` | vsync on or off |
| `gxWindow` | toggle fullscreen/window |
| `gxAspect` | constrain window aspect ratio |
| `gxMaximize` | maximize game window |
| `gxCursor` | toggle hardware cursor |
| `gxMultisample` | multisample antialiasing |
| `gxMultisampleQuality` | multisample antialiasing quality |
| `gxFixLag` | prevent cursor lag |
| `gxOverride` | gx overrides |

`0x0063a720` is the only function that references `gxWindow`, `gxVSync`, `gxRefresh`, and `gxMultisampleQuality`. `gxResolution` is also referenced from `0x0046ab40`, `0x0046cf10`, `0x0048bf10`, `0x0048bfd0`, and `0x004901e0`. `gxMultisample`, `gxColorBits`, and `gxDepthBits` are also referenced from `0x0048c580` and `0x0048c640`. `gxMultisample` is also referenced from `0x006ccfc0`. `gxApi` is also referenced from `0x0048c3e0`.

`0x0048c3e0` and `0x0063a230` both choose the backend the same way. A local starts at 1, which is D3D. Each function loads the `gxApi` text and compares it with the literal `OpenGl`. A match sets the local to 0. Id 5 is the boolean `opengl`, and a hit also sets the local to 0. Id 0 is the boolean `d3d`, and a hit sets the local back to 1. The command line is applied after the cvar, and `d3d` is applied after `opengl`. The default text beside `gxApi` is `direct3d`, which does not match `OpenGl`, so an unset cvar leaves the local at 1. This install's `WTF\Config.wtf` sets `gxResolution` to `1024x768`, `gxColorBits` and `gxDepthBits` to 24, and does not set `gxApi`.

`0x0063a230` also applies four more ids from [Boot](boot.md). Id 6 (`swtnl`) stores 0 in the settings byte when the switch is set and 1 when it is clear. Id 12 (`fullscreen`) forces the windowed byte to 0. Otherwise id 31 (`windowed`) forces that byte to 1. If neither switch is set, the byte is 1 when the dword at the `gxWindow` cvar + `0x28` is nonzero.

Id 38 (`gxoverride`) is read in `0x0063a230` after the backend choice. The command text lands in the buffer in `0x00883c90`. An empty buffer changes nothing. A nonempty buffer is split into integer pairs. The first token ends on a space or a comma. The second ends on a space or a semicolon. When the first integer is below 9, that slot is marked and the second integer is kept. Marked slots 0 through 8 are then forwarded as an index and a value. The cvar `gxOverride` is separate. Its handler only runs the same splitter. Neither one writes a resolution.

`0x0048bc90` fills the mode list once. The count lives at `0x00b4b3d4` and the pairs live at `0x00b4b3d8`, 8 bytes each, width then height. When the dword at the `widescreen` cvar + `0x28` is 0, the list is `800x600`, `1024x768`, `1280x1024`, `1600x1200`. When that dword is nonzero, a candidate is kept only if width/height is not below the float at `0x00804570` (bits `0x3f9fbe77`, just under `1.25`) and both edges are at least 800 by 600.

`0x0048bf10` reads `gxResolution` and parses the text with `%d%c%d`. The separator character is accepted and then ignored. The two integers are matched against the mode list. A match passes `index + 1` as a double to `0x006f3810`. No match, and a missing cvar, both pass `1.0`, which is the first mode. `0x0048bfd0` reads the same text. If the parsed pair is not the mode at the selected index, it formats that mode with `%dx%d` and stores the text back on the cvar.

OpenGL is bound at link time. D3D9 is not in the import table.

## OpenGL

`OPENGL32.dll` imports the fixed-function pipeline and the WGL context calls: `wglCreateContext`, `wglDeleteContext`, `wglMakeCurrent`, `wglGetCurrentContext`, `wglGetCurrentDC`, `wglSwapLayerBuffers`, `wglGetProcAddress`. Drawing goes through vertex arrays (`glVertexPointer`, `glColorPointer`, `glTexCoordPointer`, `glNormalPointer`), `glDrawArrays`, `glDrawElements`, texture objects, `glTexImage2D` / `glTexSubImage2D`, blend, alpha test, fog, lights, and materials.

`CGxDeviceOpenGl::CreatePoolAPI` calls `glGenBuffersARB` and logs a failure if the extension is missing. That pointer comes from `wglGetProcAddress`, not from the import table. Pixel format setup is GDI: `ChoosePixelFormat`, `SetPixelFormat`, `DescribePixelFormat`. Gamma is `SetDeviceGammaRamp` / `GetDeviceGammaRamp`.

The [1.12.1 graphics-device note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/graphics-device.md) (CC BY 4.0) creates the OpenGL window with class `FGxWindowClassOpenGl`. Present flushes, then calls `wglSwapLayerBuffers`, then `glFinish`. On ARB-capable hardware the device submits fragment-program text rather than staying on fixed function alone. The fog program is inline `!!ARBfp1.0`, assembled from the option fragments for exponential-squared fog, exponential fog, and linear fog, plus a body, and uploaded with the ARB program-string entry. A second path generates and binds an NV program. The program body is not stated. That text does not fill the `.bls` byte hole. The live OpenGL device drops a repeated render-state set: the id is bounds-checked, mapped through a byte table onto a jump, and compared with a per-state cache. The note counts three such machines and places the other two on the D3D backend. It does not print the byte table. This does not replace the `gxApi` switch above. A float colour becomes a byte by adding one half and then converting with the float-to-int helper: `c * 255 + 0.5`. That is not the glow pack `(channel * 255 + 512) >> 14`. A modulated unpack is `byte * (scalar * 1/255)`, and the `scalar / 255` product stays at 53-bit precision before the byte multiply. Substituting a byte divided by 255, then times the scalar, rounds at a different point. Plain `byte * (1/255)` is the glue conversion in [UI](ui.md). Each viewport edge is scaled at 53-bit precision and then truncated. Width and height are the difference of those already-truncated edges. Subtracting before the truncation would diverge. Those conversions run at 53-bit precision. The device note also prints control word `0x027F`. [Loop](loop.md) already says the stub pushes `0x0009001f`. Do not treat `0x027F` as that push. An alignment-rounding helper on the texture path is not the `glTexImage2D` upload. The device uploads pixels that are already decoded.

## D3D9

`0x00598e40` is `CGxDeviceD3d::ILoadD3dLib`. It `LoadLibrary`s `d3d9.dll` and `GetProcAddress`es `Direct3DCreate9`. The failure strings are `unable to LoadLibrary()`, `unable to GetProcAddress()`, and `unable to d3dCreateProc()`. A second path in `0x007509d9` tries `d3d9d.dll` when `DebugSetMute` is involved, and otherwise loads `d3d9.dll`. `CGxDeviceD3d::DeviceCreate` creates a window class and logs `WindowClassCreate() failed`. `DeviceSetFormat` logs if the back-buffer format cannot be set. `GetD3dError` only logs. The lost-device path is below.

A first replacement can ship the OpenGL device only. The exe already treats it as a first-class backend, and it needs no extra DLL beyond `opengl32`.

## Vertices

`CGxVertexPC` is 16 bytes. Position is three floats at offset 0. Color is four channel bytes at offset 12. That is device format 7: stride 16, position at 0, color at 12. On submit, if the dword at `CGxDevice+0x258` is 1, those four bytes are stored as byte 2, byte 1, byte 0, byte 3. Otherwise the dword is copied unchanged.

`CGxVertexPT0T1` is 28 bytes. Position is three floats at offset 0. Texcoord 0 is two floats at offset 12. Texcoord 1 is two floats at offset 20. That is device format 11: three attributes, mask `0x61`, offsets 0, 12, and 20.

## Gamma

The ramp is three 256-entry `WORD` tables, red then green then blue, `0x600` bytes. The same word is written on all three channels. The live ramp is at device+`0x328`. A desktop snapshot is at device+`0x928`.

The fill takes one float exponent. For index `i` from 0 through 255 it computes `pow(i * 0x3b808081, gamma) * 65535`, truncates toward zero, and stores the low 16 bits. `0x3b808081` is the float `0.003921568859`. The loop does not clamp. The exponent is the `Gamma` cvar, default text `"1.0"`.

`DesktopGamma` nonzero copies the snapshot onto the live ramp. Zero applies the `Gamma` float, or `1.0` if that cvar object is missing. `SetGamma` and `GetGamma` use the cvar name `"gamma"` and the value `1.0` minus the cvar. `SetGamma` with no argument logs `Usage: SetGamma(value)` and returns 0.

Both backends snapshot the desktop with `GetDC(NULL)` and `GetDeviceGammaRamp`. OpenGL applies with `SetDeviceGammaRamp` when the byte at device+`0x20b` is 0, and writes the snapshot back on teardown when its device context is nonzero. D3D9 calls `IDirect3DDevice9::SetGammaRamp` on swap chain 0 with flags 0 only when `Caps2` bit `0x20000` is set and that same byte is 0. `Caps2` is the dword at device+`0x38b8`, twelve bytes into the `D3DCAPS9` at device+`0x38ac`. D3D9 does not call `SetDeviceGammaRamp`.

No instruction stores through displacement `0x20b`. The byte is settings byte +7. Format setup copies 14 dwords onto device+`0x204`, which places that byte at device+`0x20b`. `Windowed` is set to 1 when the byte is nonzero, so the ramp runs only when that flag is clear. The device allocator is called with flags 0, which does not zero the block, and the constructor does not store this byte. Its value before the copy is not shown.

## Device lost

The dword at device+`0xf2c` means the device is up. Present skips the call when that flag is 0. Otherwise it calls `Present(NULL, NULL, NULL, NULL)`. Any negative HRESULT clears the flag.

Recovery calls `TestCooperativeLevel`. It resets only when that HRESULT is exactly `0x88760869` (`D3DERR_DEVICENOTRESET`). `0x88760868` (`D3DERR_DEVICELOST`) is a log string and is not compared here. The match releases the device's COM pointers, calls `ShowCursor(FALSE)`, rebuilds `D3DPRESENT_PARAMETERS`, and calls `Reset`. `Windowed` is 1 when settings byte +7 is nonzero. `SwapEffect` is 1. `EnableAutoDepthStencil` is 1. `PresentationInterval` is 1 when settings byte +`0x2c` is nonzero, otherwise `0x80000000`. `Reset` counts as success only when the HRESULT is exactly 0, and then the up flag is set to 1.

A second `Reset` runs only when the device pointer is nonzero and the up flag is already set.

## Window and input

The window is a normal Win32 window: `RegisterClassExA`, `CreateWindowExA`, `PeekMessageA` / `GetMessageA` / `TranslateMessage` / `DispatchMessageA`, `ChangeDisplaySettingsExA` for exclusive fullscreen, `SetCursor` / `ClipCursor`. IME is `IMM32.dll` (`ImmGetContext`, `ImmGetCompositionStringA`, candidate lists). Joystick is `WINMM` `joyGetPosEx`. Keyboard and mouse are `GetAsyncKeyState`, `GetCursorPos`, `SendInput`.

The OS sources are `OsGui.cpp`, `OsCall.cpp`, `OsIME.cpp`, `OsClipboard.cpp`. Clipboard uses `OpenClipboard` / `SetClipboardData`.

## Textures

BLP is `engine\Source\BLPFile\blp.cpp`. TGA is `engine\Source\Images\tga.cpp`. `Texture.cpp` and `TextureCache.cpp` sit above both.

`Interface\Glues\LoadingBar\Loading-BarFill.blp` from this install is `BLP2`:

| Field | Value |
|---|---|
| type | 1 (palette) |
| encoding | 1 |
| alpha depth | 8 |
| alpha encoding | 8 |
| has mips | 1 |
| size | 64 by 64 |

LibWoW decodes that with `wow_blp_open` and `wow_blp_decode_rgba`. Palette images expose the 256-entry BGRA palette and the index plane through `wow_blp_palette` and `wow_blp_palette_plane`. Later mips are `wow_blp_decode_mip`. Content archives also contain DXT and plain BLP. Branch on the encoding the header reports. Do not assume every BLP is paletted.

Cursor images are `Interface\Cursor\%s.blp`, with `Interface\Cursor\Point.blp` as a named default. The loader walks 42 name slots and stores each image. Every BLP upload sets the hotspot to `(0, 0)`. The drawn quad is `(mouseX - hotspotX, mouseY - hotspotY)` with both edges extended by 32, then Y flipped as `1 - y`. With that hotspot, the click point is the top-left pixel of the 32 by 32 image. D3D builds a 32 by 32 texture, format `0x15`, pool 1, copies 32 rows of 32 dwords, and passes the same hotspot to `SetCursorProperties`. This exe does not import `CreateCursor`, `CreateIcon`, `CreateIconIndirect`, `LoadCursorFromFileA`, or `GetIconInfo`.

The window class is a different cursor. Both backends call `LoadCursorA` on `BlizzardCursor.cur`, and if that is null they call `LoadCursorA` with `0x7F00`. `LoadImageA` of `BlizzardIcon.ico` is the class icon. On the D3D window procedure, `WM_SETCURSOR` in the client area with a live device calls `SetCursor(NULL)` and then shows the device cursor. The embedded group cursor is one 32-wide image, hotspot words `(1, 1)`, id 10. The cursor resource itself starts with words `(15, 16)` and a 32 by 64, 1-bit bitmap. Those three hotspot stores are separate. Character portraits use `Interface\CharacterFrame\TempPortraitAlphaMask.blp`.

## Movies

`DivxDecoder.dll` is imported: `InitializeDivxDecoder`, `SetOutputFormat`, `DivxDecode`, `UnInitializeDivxDecoder`. The movie player is a separate path from the 3D device. `CSimpleMovieFrame` is the widget that hosts it.

Glue movies are `Interface\Cinematics\Logo_800` or `Logo_1024`, then `WOW_Intro_800` or `WOW_Intro_1024`. `GetMovieResolution() < 1024` picks the 800 pair. `StartMovie` appends `.avi`. Subtitles are the matching `.sbt`. The cvar `movie` defaults to `"1"`. `movieSubtitle` defaults to `"0"`. Escape hides the frame. Space or Enter calls `StopMovie()`.

`TakeScreenshot` hides `ScreenshotStatus` and calls `Screenshot`. The file is `Screenshots\WoWScrnShot_%s.tga`. The stamp is local time `%m%d%y_%H%M%S`, each field width 2. This exe has no `screenshotFormat` string. Success and failure are `SCREENSHOT_SUCCEEDED` and `SCREENSHOT_FAILED`. The status line fades over 1.5 seconds. The stock key is Print Screen, bound to `SCREENSHOT`.

The loading screen draws the `LoadingScreens` filename at record offset 8, or `Interface\Glues\loading` if that load fails, then `Interface\Glues\LoadingBar\Loading-BarFill`, then `Interface\Glues\LoadingBar\Loading-BarBorder`. The fill quad is centered at `(0.5, 0.075)` with size `0.525` by `0.025`, scaled by progress. The border is the full quad on top, size `0.6` by `0.05`, same center. When the dynamic-element count is set, that path draws `Interface\WorldMap\World\World1` through `World12` and `Interface\Glues\LoadingScreens\DynamicElements`, and it skips the bar.

The [1.12.1 loading-screen note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/loading-screen.md) (CC BY 4.0) combines two progress inputs. With the phase flag clear the weights are `0.70` and `0.30`. With the flag set the weights are `0.35` and `0.15`, and half the phase value is added. The sum is clamped to `[0, 1]`.

The [full-frame note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/full-frame-effects.md) (CC BY 4.0) blooms in gamma, not linear light. One box filter of four taps reduces the frame to a quarter. The taps sit at source-texel offsets `{-1.5, +0.5}` on both axes and average by `0.25`. A separable four-tap blur then runs horizontal and vertical at that quarter size, weights `0.125`, `0.375`, `0.375`, `0.125` at offsets `±2.5` and `±0.5`. The combine is `lerp(screen, blur, z) + w * blur²`, then clamped at 1. Ordinary scene glow uses `z = 0`. `w` is the zone's light-parameter glow, not a fixed constant. Death desaturation multiplies by `0.75`. A colour channel packs as `(channel * 255 + 512) >> 14`. The program text stays unprinted. [Format bytes](re7-formats.md) checked the glow draw and the viewport-scale writer and found no second full-frame formula on the CPU.

The animated shimmer is a 128-entry table, index `i` from 0 inclusive to 128 exclusive: sine of `i * 2π / 128`. The signed byte is that sine times 128, converted by truncation toward zero, and clamped to −128 through 127. The unsigned byte is `(sine * 0.5 + 0.5) * 255`, the same truncation, clamped to 0 through 255. The note writes "round" and then identifies the conversion as truncation toward zero. The pass derives a phase from the frame time and scrolls glow UVs by it. The note does not print the phase equation. The fullscreen quad uses NDC corners at ±0.5. The half-texel correction is `(source + 0.5) * (1 / destination)`. A further UV step is affine: scale, then add an offset. The glow samples only the quarter-size target. The half-size target is allocated and never sampled. Base UVs for the separable blur are texel-centre aligned. The combine's alpha is 1. A blur of one half contributes one quarter through the square term. The note's Elwynn sample of `w` is about `0.647`, and that figure is not a constant to copy. The cvars are `ffxGlow`, `ffxDeath`, and `ffxRectangle`. No rectangle formula is printed. The program files are `FFXBox4`, `FFXGauss4`, `FFXGlow`, `FFXGlowWave`, and the `FFXDeath` set. The weights above were read from those files. The program text is not reproduced. Tap offsets are fed from the CPU as texture coordinates. The render targets are 8-bit gamma bytes. The blur convolves those bytes, and the add saturates.

The loading-screen note names the larger weight as input A and the smaller as input B. The added base is the phase flag times `0.5`, and that flag is 0 or 1. Bar corners are the centre plus or minus half the width and height. The fill's right edge is `x0 + progress * width`, with `x0` the centre minus half the width. The border keeps both full edges. The letterbox of the unit square uses `a = screenWidth / screenHeight`. When `a > 1`, width is `1/a`, `x0` is `(1 − width) * 0.5`, height is 1, and `y0` is 0. When `a < 1`, height is `a`, `y0` is `(1 − a) * 0.5`, width is 1, and `x0` is 0. When `a` is 1 the square is the full 0 through 1. The note prints an ortho far plane of `500`. It does not print the near plane. That far value is not the UI ortho pair. The loading label uses a pixel snap of `515 / (a * 1024)`. Its X is `0.5` minus half that snapped size. Its Y is `0.025 + 0.075`, plus `(1 − a) * 0.5` when `a < 1`. The snap reads the live pixel scale, so the final position is not a closed formula. The overview map is always twelve tiles, `World1` through `World12`, four columns by three rows, index `row * 4 + column`. The atlas is 1002 by 668 with 256-pixel tiles, and V is flipped: `u0 = (column * 256) / 1002`, `u1 = min(column * 256 + 256, 1002) / 1002`, `v0 = 1 − (row * 256) / 668`, `v1 = 1 − min(row * 256 + 256, 668) / 668`. Screen edges are the constants `1.0` and `0.9140625` on columns, and `1.0` and `0.609375` on rows. The note does not say which constant is the low edge. A taxi ribbon uses `segs = max(trunc(arcLength * 66.6667), 1)` and `vertCount = segs * 4 + 12`. The step is `1 / segs`. Endpoint quads are centred on the route ends with half-extents `0.02` and `0.0265`, and `z = 0`. The reveal walks while `progress < i / (quadCount − 1)`. The ship-sprite corners are an input from outside this note.

## Fonts

`fonts.MPQ` holds the faces. `GxuFontUtil.cpp`, `GxuFontString.cpp`, and `IGxuFontGlyph.cpp` rasterize them. `CGxString` / `CGxStringBatch` draw the result through the device. Fonts.xml in Glue and in FrameXML name the faces the layout uses. The 28 June 2006 `SetFont` flags are `OUTLINE`, `THICKOUTLINE`, and `MONOCHROME`.

Three 8-byte records at `0x00811b10` pair a mask with a name pointer: `0x1` is `OUTLINE`, `0x4` is `THICKOUTLINE`, and `0x2` is `MONOCHROME`. `0x006f1a90` walks that table. For each name that occurs as a substring of the flags text, it ORs in the mask. The flags text `THICKOUTLINE` matches both `OUTLINE` and `THICKOUTLINE`, so both masks are set. `0x006f1ad0` walks the same table and appends each matching name, with a comma and a space between names. Bit `0x8` is not one of these three names.

The [1.12.1 text note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/text-layout.md) (CC BY 4.0) converts with a 640 by 480 viewport when the device has not reported one. `ScreenToPixelHeight` is half-away-from-zero of `480 * v`. `ScreenToPixelWidth` is the same of `640 * v`. Pixel height back to a fraction is an integer divide by 480. A string size is at least `2 / 480`. The rendered pixel size is the minimum of 32 and that pixel height. A string anchor snaps with `round(640 * x)` and `round(480 * y)`. That snap is the text anchor, not the frame rectangle. When the device rect is the unset sentinel, the note substitutes `{0, 0, 480, 640}` and stores the extents so the height global is 480 and the width global is 640. Font create rejects a size outside `(0, 1)`. A caller flag `0x80` passes a value through as raw pixels. The note prints no pixel-to-screen width converter. The max-character search forces the wrap width to `10000`. Only negative kerning is kept. A break is allowed after `-`, `:`, or `/`. Measure treats colour and hyperlink codes as zero width. Flag `0x100` can disable colour, `0x200` newline, `0x400` hyperlinks, and `0x800` the whole pipe mechanism. Block height of `N` lines is `N * size` plus `(N - 1)` times a gap, and the gap is the ceiling of `lineGap * 480` divided by 480. The height fit stops when `boxHeight + 2^-20` is strictly below the accumulated height plus the next line. The layout justify selectors are crossed relative to the horizontal and vertical names. The note says to follow the tests. The second selector adds the string x when it is 2 and half of it when it is 1. The first uses the string y when it is 0, adds half of `(y - h)` when it is 1, and otherwise adds `h`. String flags, separate from the font flags, are `0x80` already snapped or rotated, `0x20` a selection, `0x10` monospace advance, `0x8` outline, and `0x2` stop after the first line. The atlas page is 256 by 256 ARGB4444. Bucket rows are `256 / cellSize`. A UV is the cell coordinate divided by 256. A full page evicts the least-recently-used glyph. The font holds eight pages. Glyph quad indices are `{c, c+2, c+1, c+2, c+3, c+1}`, and each vertex is 20 bytes of x, y, z, u, v.

A successful colour escape stores length 10 after four base-16 pairs. The kerning key used while laying out a string is (previous << 16) xor (current & 0xffff). [Glue and nameplates](re7-ui.md) records the parser and the key. A previous codepoint of 0 uses the float 0 and does not look up a pair.

A `CGxString` is `0xc4` bytes. Justify at +`0x50` is the vertical selector and justify at +`0x54` is the horizontal selector. The colour dword at +`0x2c` is seeded `0xff000000`. The position floats at +`0x3c` and +`0x40` are seeded `1.0`. The selection ends at +`0x68` and +`0x6c` start at `-1`. Hyperlink spans are `0x20`-byte records, with the pointer at +`0x84`. Gradient records are 8 bytes, with the pointer at +`0x94`. The snapped anchor is +`0x70` through +`0x78`. A glyph metric record is `0x70` bytes. A string batch is `0x34` bytes, and each batched run is `0x28` bytes. The font object is `0x250` bytes. Flags live at font+`0x180`. If bit `0x8` is set at create, the flags are ORed with `0x1` before they are stored. The atlas cell at font+`0x178` starts from the rendered pixel size. Bit `0x8` then adds 4 to the cell, adds `4.0` to the line measure, adds `1.0` to the cached float at glyph+`0x14`, and subtracts `2.0` from placement. Bit `0x1`, when bit `0x8` is clear, adds 2 to the cell, adds `2.0` to the line measure, and subtracts `1.0` from placement. Bit `0x2` is passed into the raster loader: a clear bit loads flags `0x208a`, a set bit loads `0x20c2`.

Atlas rows are 256 texels of 16-bit color, stride `0x200`. The row count is the cell size. Layout reads a scaled s32 at glyph+`0x48`, a scaled s32 at +`0x58` added after the placement adjust, and four UV floats at +`0x60`. If the byte at +`0x5c` is negative, those UVs shift by `+1/512`, `+1/512`, `-1/512`, `-1/512`. From the face, the s32 at +`0x28` is divided by 64 toward zero and stored as that value plus `1.0`. The s32 at +`0x20` is multiplied by `1/64`.

`0x005cf310` is the blit choice. It tests bits `0x1` and `0x2` of the flags byte at `[ecx + 4] + 0x180`.

- Neither bit calls `0x005cf220`, which writes `(src_byte << 8) | 0x0fff`.
- Bit `0x2` alone calls `0x005ce910`. The source is one bit per pixel, high bit first in each byte. A set bit writes `0xFFFF` and a clear bit writes `0`.
- Bit `0x1` alone calls `0x005cea30` and indexes the ten bytes `00 01 01 03 05 07 09 0B 0D 0F`. A zero sample writes `0`. A nonzero sample whose paired sample is zero writes the table byte shifted left by 12. Otherwise `L` is that table nibble and `A` is `(coverage * 0xFF) >> 12`, and the word is `L` followed by `A` three times.
- Both bits call `0x005ce440`. A set source bit stores cell 1, and that cell writes `0xFFFF`. A following pass stores cell 4, which writes `0xF000`, into a cell other than 1 when a neighbor cell has bit 0 set. When flag bit `0x8` is also set, one more pass stores cell 2, which writes `0x7000`, into a cell that is still 0 when a neighbor cell has bit 2 set. Any other cell writes `0`.

Screen size is a fraction of the live viewport. One path floors with `2.0 / height`. Another adds `0.999989986` before the float-to-int.
