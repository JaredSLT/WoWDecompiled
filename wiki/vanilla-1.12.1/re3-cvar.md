# Cvar range strings

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. The strings below were read from this exe. The list printer at 0x0063d6f0 still has no numeric bounds. A bound is recorded from the log text when that text states both numbers. Callbacks opened for a clamp the string did not already state are DistCull, MaxLights, the shadow-mip callback, horizonfarclip, the shared targetNearestDistance callback, SetWorldDetail, the setShadow handler, and the gxColorBits, gxDepthBits, and gxTripleBuffer callbacks. farclip's accept path was read only far enough to see where its parsed float is stored.

## Realm name

0x005ab7d0's dword at 0x00c28130 receives the pointer returned by 0x0063db90. The last push into that registrar is the immediate 0. The instructions do not name that push a flag.

## Strings that state both numbers

The graphics block calls 0x0063db90 with the cvar name in ecx and the callback pointer on the stack. The log text is the source of the two numbers. Parentheses are copied from the string. They were not turned into an open or closed compare, because those callbacks were not the ones opened for a missing number.

lodDist, callback 0x00688ab0, logs Lod distance must be in range 50.0f - 250.0f.

SmallCull, callback 0x00688b10, logs SmallCull must be in range 0.001 - 2.0. This is not the lowercase name smallCull.

shadowLevel, callback 0x00688c10, logs Shadow mip level must be in range 0 - 1. The body was opened. It parses an integer, compares that integer with 1, and takes the success path when the integer is less than or equal to 1. The failure path is only the greater-than-1 case. The function does not compare the integer with 0.

texLodBias, callback 0x00688c90, logs TexLodBias must be in range -1.0 - 1.0.

farclip, callback 0x00688d40, logs FarClip must be in range 177.0 - 777.0. That confirms the range already documented. The accept path pushes the parsed float and calls 0x006725d0.

nearclip, callback 0x00688d90, logs NearClip must be in range 0.01 - 0.33. The body compares the float with the dword at 0x008029d0, whose bits are 0x3c23d70a, and with the dword at 0x00808300, whose bits are 0x3ea8f5c3. It returns with ret 8 at 0x00688dc8 and at 0x00688dda.

frillDensity, callback 0x00688de0, logs Frill Density must be in range 1 - 256. The body rejects an integer unsigned below 1 or unsigned above 0x100, so 1 through 256 pass. It returns with ret 8 at 0x00688e02 and at 0x00688e17.

textureLodDist, callback 0x006891f0, logs Texure Lod distance must be in range 80.0f - 777.0f. The log uses that spelling of Texure.

footstepBias, callback 0x00689450, logs Footstep bias must be in the range (0, 1).

shadowLOD, callback 0x006d8450, is registered with the description Unit shadow LOD. It logs Shadow LOD must be in the range (0, 1). The body compares the integer with 0 and with 1 and rejects a signed value below 0 or above 1, so 0 and 1 pass. It returns with ret 8 at 0x006d850c.

shadowBias, callback 0x006d8530, is registered with the description Unit shadow depth bias. The reference to Shadow bias must be in the range (0, 1) is at 0x006d85b0, in that callback. It returns with ret 8 at 0x006d85aa and at 0x006d85bf. The compares and the store at 0x00cea620 are below.

## Strings that do not state both numbers

DistCull, callback 0x00688b70, logs DistCull must be in range 1.0 - %f. The body parses a float and accepts it when the float is greater than or equal to 1.0 and less than or equal to the dword at 0x00810218. That dword is 0x445e38e4, the float 888.888916015625. The constant 1.0 is the dword at 0x007ff9d8, bits 0x3f800000. The accepted float is stored at 0x00868624.

MaxLights, callback 0x00688bd0, logs MaxLights must be in range 1 - %i. The body parses an integer, fails when the integer is less than 1, and fails when the unsigned compare with 4 is above. The integers that pass are 1, 2, 3, and 4. The failure path pushes 4, then 0, then the format string. The accepted integer is stored at 0x00c5a45c.

horizonfarclip, callback 0x00689250, logs HorizonFarClip must be in range %f - %f. Neither number is a literal in the string. The body accepts a parsed float that is greater than or equal to the sum of the float at 0x00c7b498 and 528.0, and less than or equal to 2112.0. The addend 528.0 is the dword at 0x00810228, bits 0x44040000. The upper constant 2112.0 is the dword at 0x00810224, bits 0x45040000. The failure text prints that sum as the first %f and prints 2112.0 as the second. 0x006725d0, called from farclip's accept path at 0x00688d70, stores its float argument at 0x00c7b498 when the argument is not equal to the dword already there. The lower compare is that stored farclip float plus 528.0, not a second constant in the log string.

The Alpha mip level must be in range 0 - 1 string has one reference, inside 0x00688c50. That function parses an integer and uses the same compare with 1 as shadowLevel: success when the integer is less than or equal to 1, and no compare with 0. The address 0x00688c50 does not appear as a dword anywhere in the file, and no direct call targets it. The graphics registrar does not pass it as a callback. This pass does not name a cvar for that string.

## Other must strings

These came from the same string search. They are not the phrase must be in range. [Cvar tables](re7-cvar.md) reads the handlers. The stores and the extra anisotropic reject are on that page.

mapObjLightLOD, callback 0x00688f00, accepts 0, 1, and 2 and stores the integer at 0x00ca7ecc.

particleDensity, callback 0x00688fb0, accepts a float from 0.25 through 1.0 and stores it at 0x0087d5fc.

unitDrawDist, callback 0x00689000, accepts a float from 100.0 through 300.0 and stores it at 0x0086796c.

baseMip, callback 0x00689090, accepts 0 or 1 unless the integer already equals the dword at object +0x31c, and then passes the integer to a virtual call. It does not write a global.

anisotropic, callback 0x00689110, accepts an integer from 1 through 16, then rejects an integer above the dword at object +0xac. An accepted integer is stored at 0x00835254 and at 0x00c6297c.

SetWorldDetail at 0x00488dd0 writes the name smallCull. It parses an integer. The failure path pushes value must be in the range 0, 2 when that integer is less than 0 or greater than or equal to 3. The integers that pass are 0, 1, and 2. For each of those, the function formats the dword at 0x00804518 plus the integer times 4 with %d and stores that text on frillDensity, then formats the float at 0x00804524 plus the integer times 4 with %f and stores that text on smallCull. The three slots are 16 and 0.07, 32 and 0.04, and 48 and 0.01. [Cvar tables](re7-cvar.md) records the bit patterns.

targetNearestDistance at 0x0084306c and targetNearestDistanceRadius at 0x00843084 are both registered through 0x0063db90 with the same callback, 0x00490720. That callback parses a float. It accepts the float when it is greater than or equal to 1.0 and less than or equal to the dword at 0x00804514. That dword is in read-only data, bits 0x42480000, the float 50.0. Nothing in the file stores that address. The failure path logs TargetNearestDistance must be between 1 and %f, and the %f argument is that same constant, stored on the stack as a double. The callback does not load a different upper bound for the radius name.

gxColorBits is registered through 0x0063db90 with callback 0x0063adb0. The callback parses an integer. The compares accept 16, 24, and 30. Any other integer logs Color bits must be 16, 24, or 30 and returns 0. The callback body does not load the name gxColorBits. The registrar call sets ecx to that name and passes this callback.

gxDepthBits is registered through 0x0063db90 with callback 0x0063ae40. The callback parses an integer. The compares accept 16, 24, and 32. Any other integer logs Depth bits must be 16, 24, or 32 and returns 0. The callback body does not load the name gxDepthBits. The registrar call sets ecx to that name and passes this callback. The address 0x0059cfde is not a second push of that sentence. [Cvar tables](re7-cvar.md) records the jump displacement and the immediate 0x8650.

gxTripleBuffer is registered through 0x0063db90 with callback 0x0063afe0. The callback parses an integer. The compares accept 0 and 1. Any other integer logs TripleBuffer must be 0 or 1 and returns 0. The callback body does not load the name gxTripleBuffer. The registrar call sets ecx to that name and passes this callback.

setShadow is registered through 0x0063f9e0, not through the cvar registrar 0x0063db90. Its handler is 0x00673290. The handler parses four floats with the format at 0x00867c7c. It walks those four floats. Each is compared with the float 0.0 at 0x007ffd74 and with the float 1.0 at 0x007ff9d8. A float passes when it is greater than or equal to 0.0 and less than or equal to 1.0. If any one of the four fails that pair of compares, the handler logs Color values must be in range (0.0,1.0). and returns 0. It does not continue the walk. The parentheses in the string are not an open interval in these compares.

AddOn index must be in the range of 1 to %d is not a cvar registration in the blocks read. The upper number is %d. The fourteen functions are named in [Cvar tables](re7-cvar.md). Alpha ref range 0 - 255 is a range string and is not a must-be-in-range sentence. The failed-parse value and the registration dwords are on that page.

violenceLevel and cameraDistanceMax are the two already documented bounds that this pass did not see in a must-be-in-range string. They were not re-derived.

Any cvar not named by one of those strings, and not one of violenceLevel, farclip, nearclip, frillDensity, and cameraDistanceMax, has no range string in this pass. That closes the search. It does not mean those cvars have no numeric clamp anywhere.

## Endpoint compares for the (0, 1) logs

0x00689450 parses one float for footstepBias. The first compare is against the float 0.0 at 0x007ffd74, and a value below 0.0 fails. The second compare is against the float 1.0 at 0x007ff9d8, and a value above 1.0 fails. 0.0 and 1.0 both take the success path. 0x006d8530 uses those same two compares for shadowBias, and the success path stores the parsed dword at 0x00cea620.

0x006d8450 parses an integer for shadowLOD. An integer below 0 fails. An integer greater than 1 fails. The integers 0 and 1 take the success path, and the accepted integer is stored at 0x0086f5b4.

The parentheses in the three log strings are the string text. The compares accept both endpoints.

## Gap results

- horizonfarclip's lower bound is the float stored at 0x00c7b498 plus 528.0. The upper compare is the constant 2112.0. The string does not contain either literal. The dword is the farclip float stored by 0x006725d0.
- shadowLevel's log says 0 - 1. The callback at 0x00688c10 fails only when the parsed integer is greater than 1.
- Alpha mip level must be in range 0 - 1 is implemented at 0x00688c50 with that same compare against 1, and that address is unreferenced. No cvar name was registered to it.
- targetNearestDistance's callback 0x00490720 accepts a float greater than or equal to 1.0 and less than or equal to the read-only float 50.0 at 0x00804514, bits 0x42480000. That constant is the %f. The same callback is registered for targetNearestDistanceRadius.
- SetWorldDetail at 0x00488dd0 accepts the integers 0, 1, and 2 before it writes smallCull. An integer below 0 or greater than or equal to 3 logs value must be in the range 0, 2. The three table slots are in [Cvar tables](re7-cvar.md).
- setShadow's handler compares each of the four parsed floats with 0.0 and with 1.0. A float outside that closed range logs Color values must be in range (0.0,1.0). and the handler returns 0.
- gxColorBits accepts 16, 24, and 30. gxDepthBits accepts 16, 24, and 32. gxTripleBuffer accepts 0 and 1. Those are the compare results. The callback bodies do not contain the cvar names. 0x0059cfde is not a second push of the depth-bits sentence.
- footstepBias and shadowBias accept a float from 0.0 through 1.0, including both ends. shadowLOD accepts the integers 0 and 1. The log parentheses are the string text.
- Any other cvar has no range string in this pass. This pass does not claim that no numeric clamp exists outside these strings.
