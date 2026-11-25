# Controls

Key bindings are data. The command names live in `Interface\FrameXML\Bindings.xml`. The default keys live in `WTF\DefaultBindings.wtf`. The client saves the player's keys with `SaveBindings`. `UIBindings.cpp` is the C++ side. RTTI names the record `KEYBINDING`.

## XML

Each command is a `Binding` element:

- `name` is the command id (`MOVEFORWARD`, `ACTIONBUTTON1`).
- `header` starts a new group in the key-bindings window. This file's headers are `MOVEMENT`, `CHAT`, `ACTIONBAR`, `MULTIACTIONBAR`, `TARGETING`, `CAMERA`, `INTERFACE`, `MISC`, `RAID_TARGET`, and three blank groups.
- `runOnUp="true"` means the script runs again when the key is released. The script reads `keystate`, which is `"down"` or `"up"`.

The script body calls client functions. Movement is `MoveForwardStart` / `MoveForwardStop`, `MoveBackwardStart` / `MoveBackwardStop`, `StrafeLeftStart` / `StrafeLeftStop`, `StrafeRightStart` / `StrafeRightStop`, `TurnLeftStart` / `TurnLeftStop`, `TurnRightStart` / `TurnRightStop`, `Jump`, `ToggleAutoRun`, `PitchUpStart` / `PitchDownStart` and their stops. The left mouse button is `MOVEANDSTEER`, which starts both the camera drag and `TurnOrActionStart`.

There are 234 commands. Action bars are `ACTIONBUTTON1` through `ACTIONBUTTON12`, then `SELFACTIONBUTTON`, `SHAPESHIFTBUTTON`, `BONUSACTIONBUTTON`, and four `MULTIACTIONBAR` rows of 12. Targeting is `TARGETNEARESTENEMY`, `TARGETPREVIOUSENEMY`, `TARGETNEARESTFRIEND`, `TARGETSELF`, `TARGETPARTYMEMBER1` through `4`, `TARGETPET`, `TARGETLASTHOSTILE`, `ASSISTTARGET`. Camera commands are `CAMERAZOOMIN`, `CAMERAZOOMOUT`, `NEXTVIEW`, `PREVVIEW`, `SETVIEW1` through `SETVIEW5`, `FLIPCAMERAYAW`, and the `MOVEVIEW*` nudges.

A replacement that loads stock FrameXML must expose `SetBinding`, `GetBinding`, `GetBindingKey`, `GetBindingAction`, `GetNumBindings`, `RunBinding`, `SaveBindings`, and `LoadBindings`. The usage strings are `SetBinding("KEY"[, "COMMAND"])`, `GetBinding(index)`, `GetBindingKey("COMMAND")`, `GetBindingAction("KEY")`, `RunBinding("COMMAND")`, `SaveBindings(1||2)`, `LoadBindings(0||1||2)`. Set `0` on load is the default set. Sets `1` and `2` are the two saved sets. The event `UPDATE_BINDINGS` fires after a change.

## Default key file

`WTF\DefaultBindings.wtf` is one command per line. The saved cache uses the same `bind %s %s` line, ending in CR LF. The reader keeps a line only when it starts with `bind `.

```
bind W MOVEFORWARD
bind SHIFT-R REPLY2
bind CTRL-SHIFT-PAGEDOWN COMBATLOGBOTTOM
bind BUTTON3 MOVEANDSTEER
bind SPACE JUMP
```

Modifiers are prefixes separated by `-`: `SHIFT`, `CTRL`, `ALT`, in that order when more than one is held. Mouse buttons are `BUTTON1` through `BUTTON4` and up. Numpad keys are `NUMPAD0`, `NUMPADDIVIDE`, and the rest of that family. Arrows are `UP`, `DOWN`, `LEFT`, `RIGHT`.

The stock defaults a player expects on a new install:

| Key | Command |
|---|---|
| W, Up | `MOVEFORWARD` |
| S, Down | `MOVEBACKWARD` |
| A, Left | `TURNLEFT` |
| D, Right | `TURNRIGHT` |
| Q | `STRAFELEFT` |
| E | `STRAFERIGHT` |
| Space, Numpad 0 | `JUMP` |
| 1 through 0 | `ACTIONBUTTON1` through `ACTIONBUTTON10` |
| Button 3 | `MOVEANDSTEER` |

Account and character overrides are written next to the other `WTF` files when the player saves. Load defaults first, then the saved set, so a missing save still moves.

## What the movement commands send

`MoveForwardStart` sets the forward bit and sends opcode `0x00B5`. `MoveForwardStop` sends `0x00B7`. Backward is `0x00B6`. Strafe left and right are `0x00B8` and `0x00B9`, and strafe stop is `0x00BA`. Turn left and right are `0x00BC` and `0x00BD`, and turn stop is `0x00BE`. Jump is `0x00BB`. The heartbeat `0x00EE` repeats the current movement block while any bit is set. The block layout is in [Protocol](protocol.md). Sit and sheath are not movement-info packets.

Camera zoom and the five saved views stay on the client. They do not go to the server. `Camera.cpp` owns them. `farclip` and `horizonfarclip` are the cvars that clamp how far terrain and WMOs draw.
