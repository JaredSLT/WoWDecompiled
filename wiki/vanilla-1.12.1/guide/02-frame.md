# Frame

The measurement pages are [Loop](../loop.md) and [Controls](../controls.md).

After startup, ClientMain reaches EvtSched_SignalAndRunEngineThread at 0x00420be0, which calls EvtSched_EngineThreadLoop at 0x00420c00 and does not return until the process is quitting. Shutdown_ShowUnknownError at 0x00403bc0 runs after that loop returns.

dt is a signed tick delta times the dword at 0x00801360, which is 0.001, so the unit is seconds. GetTickCount supplies the milliseconds. The traced code has no wrap branch before that multiply. A 16 ms gap is the float bits 0x3c83126f. A 250 ms gap is 0x3e800000. A signed delta of -1 ms is 0xba83126f.

Subsystems register on an event bus. Registration is 0x0041fca0. Dispatch is 0x004245b0. There are 29 categories. Category 5 is dt, 6 is update, 8 and 9 are keys, and 0xb and 0xe are mouse buttons.

Cursor UI coordinates are u = x / width and v = 1 - y / height. The origin is the bottom left. World axes are x north, y west, z up.

Bindings.xml holds 234 commands. WTF/DefaultBindings.wtf on this install maps W to MOVEFORWARD. The binding names and the movement commands are on the controls page. The loop page has the glue screen order that runs before the world frame is current.
