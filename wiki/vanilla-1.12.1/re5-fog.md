# Fog distance

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Read from this WoW.exe. The CC BY 4.0 terrain note points at 0x00681316 for a half-angle cosine. That address, inside 0x00681070, adds a camera-position float. The cosine is earlier in the same function. 0x0066ff60 is not reopened. Shader text is not printed.

## Far clip minus a constant

0x00681070 is 846 bytes. It clears ebx at 0x0068107e. It then loads the float at 0x00c7b498, subtracts the float at 0x0080fee4, and stores the difference at 0x00c7d278. The subtracted bits are 0x42055555, the float 33.333332. The far-clip cvar is already stored at 0x00c7b498. This function does not name 0x00c7d278.

## The angle

0x004818f0 is 12 bytes. It returns the pointer at the world frame, the object at 0x00b4b2bc, plus 0x65b8. 0x006810f3 calls the first slot of that pointer's vtable. The only store of that pointer is 0x00481b6c, and the value stored is the return of 0x0050c0e0. That function writes the vtable 0x00808a9c onto its object and returns the object. The first dword of that vtable is 0x0050d6d0. The same function registers the cvar cameraClip. It does not name the angle.

0x0050d6d0 is 70 bytes. When bit 0x8 of the byte at object +0x90 is set, the sum starts from the float at 0x007ffd74. Otherwise it starts from the float at object +0x10c. It then adds the float at object +0x40. A result below the float at 0x008089bc, which is 0, is replaced with 0. A result that is not below the float at 0x008089b8 is replaced with that float. Those bits are 0x4047f1e6, the float 3.124139. The function does not name the sum, and it does not name either field.

## Half the angle, then cosine

The value 0x0050d6d0 leaves on the x87 stack is multiplied by the float at 0x007ffa24. Those bits are 0x3f000000, which is 0.5. fcos consumes that product. The float at 0x00c62964 is then divided by the cosine, the float at 0x00c62964 is subtracted, and the difference is stored at 0x00c7d300. The compare of the dword at 0x00c7b748 with 0 is tested after that store, so the store is not the branch.

A search of the executable text for the bytes of fcos followed immediately by fdivp finds that pair only at 0x0068110a. This pass does not report a second copy.

## Gap results

- 0x00681070 stores the float at 0x00c7b498 minus 33.333332 at 0x00c7d278.
- The same function stores the float at 0x00c62964 divided by the cosine of half the angle from 0x0050d6d0, minus the float at 0x00c62964, at 0x00c7d300.
- 0x0050d6d0 does not name that angle. The text contains one fcos-and-divide pair. 0x0066ff60 is not that pair.
