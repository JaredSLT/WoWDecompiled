# types-14

## 0x0087d794 CParticle2

`CParticleEmitter2_ReleaseParticles` at 0x007b1b80, size 229. The name at 0x0087d79c is pushed only into `SMem3_FreeLockedAlways1` (0x00646430, not entered) of the pointer at the argument +0x3c, and only when that pointer is not 0. The call has no byte count. Returns nothing. The callee at 0x007b1c70 returns without reading and does not allocate.

no constant allocation.

## 0x0087d7d0 CRibbonVertex

`CRibbonVertex_Reserve` at 0x007b84d0, size 232. The name at 0x0087d7d8 is pushed into `SMem3_ReallocCopyZeroTail` (0x00646320, not entered) and, if that returns 0, into `SMem3_AllocThenZeroIfFlag8` (0x006462e0, not entered). Both byte counts are a sum of the second argument and a uint32 already on the object, times 0x14. The product is not a constant. The free of the old block passes no byte count. Returns nothing.

no constant allocation.

## 0x0087d828 CParticle

`CParticle_SetCapacity` at 0x007ba910, size 209. The name at 0x0087d830 is pushed into `SMem3_ReallocCopyZeroTail` (0x00646320, not entered) and, if that returns 0, into `SMem3_AllocThenZeroIfFlag8` (0x006462e0, not entered). Both byte counts are the second argument times 0x28. The second argument is not a constant. The free of the old block passes no byte count. Returns nothing.

no constant allocation.

Not entered: 0x0041aed0, 0x006462e0, 0x00646320, 0x00646430, 0x007103a0, 0x007b2220, 0x007b9fb0, 0x007ba000
