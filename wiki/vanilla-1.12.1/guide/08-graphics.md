# Graphics

The measurement pages are [Graphics](../graphics.md), [Draw](../re-draw.md), and the later fog, light, and terrain pages.

The device is CGxDevice. This build links both CGxDeviceOpenGl and CGxDeviceD3d. D3D9 is loaded with LoadLibrary from CGxDeviceD3d::ILoadD3dLib at 0x00598e40, which calls Direct3DCreate9. The OpenGL device is the other path. The window and the context are created before the first texture upload.

BLP uploads as a texture. The loading-bar image is the first full-screen quad in the replacement checklist. Cursor and world axes are in the frame chapter.

Terrain is the ADT chunks. MapScene_RenderPass_ChunkLiquidDoodad at 0x00681070 draws a chunk's liquid and doodads. Fog on that path is far clip minus 33.333332, and the scene-fog float divided by the cosine of half the angle from 0x0050d6d0. Which Light parameter the login clock picks was left unnamed. Light rows themselves are on the database pages.

A four-layer terrain blend looks up Shaders\Pixel\terrainp_s.bls, terrainp_us.bls, and terrainp_u.bls. The .bls container is SVXG or SPXG, version 0x10003, then 6 or 12 offsets. No CPU-side four-layer equation was found. The equation is in spec/00-corrections.md. The pixel-program text stays in the executable and is not printed here.

The camera follows the local player. Nameplate scale, WMO portals, and the far clip cvar limits (177 through 777) are on the presentation and graphics pages. nearclip is 0.01 through 0.33.
