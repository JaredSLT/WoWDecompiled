# types-13

## 0x00873274 CRibbonMat

`CRibbonMat_FreeStorage` at 0x007b8320, size 23. It pushes the name at 0x0087327c into `SMem3_FreeLockedAlways1` (0x00646430, not entered). That call has no byte count. It compares the pointer at the argument +0x8 with 0 and frees it only when nonzero. Returns nothing.

`CRibbonMat_AssignCount` at 0x007b8630, size 108. It pushes the same name into `SMem3_ReallocCopyZeroTail` (0x00646320, not entered). The byte count is the second argument times 8. The second argument is not a constant. Returns nothing.

no constant allocation.

## 0x00874498 BASE

`LCD_MANAGER_Destroy` at 0x0072c6b0, size 410, and `LCDStreamingText_FreeBASEList` at 0x0072ee20, size 84. Both push the name at 0x008744a0 only into `SMem3_FreeLockedAlways1` (0x00646430, not entered). Neither call passes a byte count. Both return nothing.

no constant allocation.

## 0x008787f4 REGIONNODE

`CSimpleFrame_LinkRegionNode` at 0x0076a860, size 173.

Size 0xc. The name at 0x008787fc is the second argument of `SMem3_AllocThenZeroIfFlag8` (0x006462e0, not entered). The first argument is the constant 0xc. The third argument is 0xfffffffe and the fourth is 8. Those are not the byte count.

The allocator result is compared with 0. On nonzero, the block is stored as follows. Each store is 4 bytes and is below 0xc.

- +0x0 pointer. Stored 0, then the pointer read from the adjusted first argument +4.
- +0x4 pointer. Stored 0, then the uint32 at that pointer +4.
- +0x8 pointer. The second argument.

A null allocator result is not a returned status. The function is void. On null it does not keep a new block: the +0x0 and +0x4 stores use the adjusted first argument +4, and the +0x8 store uses the null success pointer. `CSimpleFrame_OrLayerOrStrataBit` at 0x0076a990 was not entered.

## 0x00878e74 CSimpleBatchedTexture

`CSimpleBatchedTexture_GrowArray` at 0x00773280, size 231. The name at 0x00878e7c is pushed into `SMem3_ReallocCopyZeroTail` (0x00646320, not entered) and, if that returns 0, into `SMem3_AllocThenZeroIfFlag8` (0x006462e0, not entered). Both byte counts are a sum of the second argument and a uint32 already on the object, times 0x1c. The product is not a constant. A later free of the old block passes no byte count. Returns nothing.

no constant allocation.

## 0x00879acc CSimpleEditBox::EditHistory

`CSimpleEditBox_Destroy` at 0x00779df0, size 439. The name at 0x00879ad4 is pushed only into `SMem3_FreeLockedAlways1` (0x00646430, not entered) of the pointer at the argument +0x398. That call has no byte count. Returns nothing.

no constant allocation.

## 0x0087a48c TSExplicitList<SIMPLEFONT>

`TSExplicitList_SIMPLEFONT_Resize` at 0x00784e70, size 264. The name at 0x0087a494 is pushed into `SMem3_ReallocCopyZeroTail` (0x00646320, not entered) and, if that returns 0, into `SMem3_AllocThenZeroIfFlag8` (0x006462e0, not entered). Both byte counts are the second argument times 0xc. The second argument is not a constant. The free of the old block passes no byte count. Returns nothing.

no constant allocation.

## 0x0087a5d4 MessageData

`CSimpleMessageFrame_Destroy` at 0x00785830, size 180. The name at 0x0087a5dc is pushed at the free of the pointer at the argument +0x360. `SMem3_FreeLockedAlways1` (0x00646430, not entered) receives no byte count. Returns nothing.

no constant allocation.

## 0x0087a5f0 CSimpleMessageFrameLine

`CSimpleMessageFrame_Destroy` at 0x00785830, size 180, pushes the name at 0x0087a5f8 into `SMem3_FreeLockedAlways1` (0x00646430, not entered) of the pointer at the argument +0x370. No byte count.

`CSimpleMessageFrameLine_FreeVector` at 0x00786720, size 69, pushes the same name into the same free of the pointer at the argument +0x8. No byte count. Returns nothing.

`CSimpleMessageFrameLine_Resize` at 0x007868e0, size 229, pushes the same name into `SMem3_ReallocCopyZeroTail` (0x00646320, not entered) and, if that returns 0, into `SMem3_AllocThenZeroIfFlag8` (0x006462e0, not entered). Both byte counts are the second argument times 0xc. The second argument is not a constant. The free of the old block passes no byte count. Returns nothing.

no constant allocation.

## 0x0087a79c CSimpleMessageScrollFrameLine

`CSimpleMessageScrollFrame_SetMaxLines` at 0x00787dd0, size 478. The name at 0x0087a7a4 is pushed only into `SMem3_FreeLockedAlways1` (0x00646430, not entered) of the pointer at the argument +0x394. That call has no byte count. Returns nothing.

no constant allocation.

## 0x0087a7c8 CSimpleMessageScrollFrameDisplayNode

`CSimpleMessageScrollFrame_SetMaxLines` at 0x00787dd0, size 478, pushes the name at 0x0087a7d0 into `SMem3_FreeLockedAlways1` (0x00646430, not entered) of the pointer at the argument +0x3a4. No byte count.

`CSimpleMessageScrollFrame_RebuildDisplayIfRectChanged` at 0x00788310, size 289, pushes the same name into the same free of the pointer at +0x3a4. No byte count. Returns nothing. The float compares use the global at 0x0080c5c8 and do not pass a size.

`CSimpleMessageScrollFrameDisplayNode_Grow` at 0x00789060, size 291, pushes the same name into `SMem3_ReallocCopyZeroTail` (0x00646320, not entered) and, if that returns 0, into `SMem3_AllocThenZeroIfFlag8` (0x006462e0, not entered). Both byte counts are a sum of the second argument and a uint32 already on the object, shifted left by 4. The product is not a constant. The free of the old block passes no byte count. Returns nothing.

no constant allocation.

## 0x0087d418 W32Joystick

`W32Joystick_ResizeArray` at 0x007a74b0, size 157. The name at 0x0087d420 is pushed into `SMem3_ReallocCopyZeroTail` (0x00646320, not entered) and, if that returns 0, into `SMem3_AllocThenZeroIfFlag8` (0x006462e0, not entered). Both byte counts are the second argument times 0x1c8. The second argument is not a constant. The free of the old block passes no byte count. Returns nothing.

no constant allocation.

## 0x0087d498 TSExplicitList<SoundFileDataCacheBlock>

`TSExplicitList_SoundFileDataCacheBlock_SetCount` at 0x007ab940, size 264. The name at 0x0087d4a0 is pushed into `SMem3_ReallocCopyZeroTail` (0x00646320, not entered) and, if that returns 0, into `SMem3_AllocThenZeroIfFlag8` (0x006462e0, not entered). Both byte counts are the second argument times 0xc. The second argument is not a constant. The free of the old block passes no byte count. Returns nothing.

no constant allocation.

## 0x0087d4e0 SoundFileObjectCacheNode

`SoundFileCache_DeletingDtor` at 0x007aa050, size 225. The name at 0x0087d4e8 is pushed only into `SMem3_FreeLockedAlways1` (0x00646430, not entered). That call has no byte count. The function returns its first argument. The low bit of the second argument selects a second free, and that free does not push this name.

no constant allocation.

## 0x0087d508 SoundFileObject

`SoundFileObject_FreeArray` at 0x007a8600, size 111, pushes the name at 0x0087d510 into `SMem3_FreeLockedAlways1` (0x00646430, not entered) of `DAT_00cf56e8` when that global is nonzero. No byte count. Returns nothing.

`SoundFileObject_SetCount` at 0x007aa9e0, size 411, pushes the same name into `SMem3_ReallocCopyZeroTail` (0x00646320, not entered) and, if that returns 0, into `SMem3_AllocThenZeroIfFlag8` (0x006462e0, not entered). Both byte counts are the second argument times 0x1a4. The second argument is not a constant. The free of the old block passes no byte count. Returns nothing.

no constant allocation.

## 0x0087d590 TSExplicitList<SoundFileObjectCacheNode>

`TSExplicitList_SoundFileObjectCacheNode_Grow` at 0x007ab7a0, size 319. The name at 0x0087d598 is pushed into `SMem3_ReallocCopyZeroTail` (0x00646320, not entered) and, if that returns 0, into `SMem3_AllocThenZeroIfFlag8` (0x006462e0, not entered). Both byte counts are a sum of the second argument and a uint32 already on the object, times 0xc. The product is not a constant.

`TSExplicitList_SoundFileObjectCacheNode_SetCount` at 0x007abab0, size 264, pushes the same name into the same two allocators. Both byte counts are the second argument times 0xc. The second argument is not a constant. Both functions free the old block with no byte count and return nothing.

no constant allocation.

Not entered: 0x006462e0, 0x00646320, 0x00646430, 0x00702670, 0x0072d6d0, 0x0072d710, 0x0072d790, 0x0072d890, 0x0072ddd0, 0x0072e5e0, 0x007693b0, 0x0076a990, 0x0077cd90, 0x0077e410, 0x007845d0, 0x00784730, 0x00784c40, 0x00785e00, 0x00788750, 0x00788e90, 0x00788fe0, 0x007891e0, 0x00789200, 0x007a99c0, 0x007aa200, 0x007aa2b0, 0x007aa320, 0x007aa440, 0x007aa660, 0x007aa790, 0x007aa950, 0x007aab80, 0x007ab1f0, 0x007ab220, 0x007ab5b0, 0x007ab600
