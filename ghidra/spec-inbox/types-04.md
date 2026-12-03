# types-04

## 0x0083f510 TSExplicitList<SAVEDVARIABLE>

0x00497600 TSExplicitList_SAVEDVARIABLE_Realloc, size 264.

no constant allocation.

## 0x00842984 CGxMonitorMode

0x0048c0d0 CGxMonitorMode_SelectIndex, size 355.
0x00496b00 CGxMonitorMode_Free, size 23.

no constant allocation.

## 0x00844200 ChatChannel

0x004a3e10 ChatChannel_SetCapacity, size 420.

no constant allocation.

## 0x0084423c ChatColorInfo

0x004a24e0 ChatFrame_FreeChatColorInfo, size 23.
0x004a3190 ChatColorInfo_Grow, size 231.

no constant allocation.

## 0x00844258 RaidInstanceInfo

0x004a3370 RaidInstanceInfo_Grow, size 235.

no constant allocation.

## 0x00844278 TSExplicitList<WORDLIST>

0x004a4de0 TSExplicitList_WORDLIST_Grow, size 319.
0x004a54d0 TSExplicitList_WORDLIST_Realloc, size 264.

no constant allocation.

## 0x008442b0 TSExplicitList<PROFANITYCHECK>

0x004a57d0 TSExplicitList_PROFANITYCHECK_Realloc, size 264.

no constant allocation.

## 0x008442f0 TSExplicitList<SPAMCHECK>

0x004a55e0 TSExplicitList_SPAMCHECK_Grow, size 319.
0x004a58e0 TSExplicitList_SPAMCHECK_SetCount, size 264.

no constant allocation.

## 0x00844364 PENDINGCHAT

0x0049cae0 ChatFrame_QueuePendingChat, size 285.

0x0049cae0 passes 200 to SMem3_AllocThenZeroIfFlag8 with this name. No failure return. The function is void. +0x18 and +0x1c receive the pointer returned by SStr_Dup at 0x0064a620. +0x2c and +0xb8 are the destinations of SStr_CopyCapped at 0x0064a5a0, caps 0x80 and 5.

size 200

- +0x0 pointer
- +0x4 pointer
- +0x8 at_0x8, 4 bytes
- +0x10 at_0x10, 4 bytes
- +0x14 at_0x14, 4 bytes
- +0x18 pointer
- +0x1c pointer
- +0x20 at_0x20, 4 bytes
- +0x24 at_0x24, 4 bytes
- +0x28 at_0x28, 4 bytes
- +0x2c at_0x2c, 0x80 bytes
- +0xb0 at_0xb0, 4 bytes
- +0xb4 at_0xb4, 4 bytes
- +0xb8 at_0xb8, 5 bytes
- +0xc0 at_0xc0, 4 bytes

## 0x00844818 PENDINGTEXTEMOTE

0x0049cc00 ChatFrame_QueuePendingTextEmote, size 182.

0x0049cc00 passes 0x20 to SMem3_AllocThenZeroIfFlag8 with this name. No failure return. The function is void. +0x14 receives the pointer returned by SStr_Dup at 0x0064a620.

size 0x20

- +0x0 pointer
- +0x4 pointer
- +0x8 at_0x8, 4 bytes
- +0xc at_0xc, 4 bytes
- +0x10 at_0x10, 4 bytes
- +0x14 pointer
- +0x18 at_0x18, 4 bytes
- +0x1c at_0x1c, 4 bytes

## 0x00844968 regex_t

0x0049e6e0 Chat_LoadSpamFilterRegex, size 406.
0x004a3cc0 regex_t_Free, size 23.
0x006c9550 regex_t_FreeThreeGlobals, size 128.

no constant allocation.

## 0x0084532c WorldMapContinentInfo

0x004a9210 WorldMapContinentInfo_FreeRecords, size 85.

no constant allocation.

## 0x00845350 WorldMapLandmarkInfo

0x004a5bf0 WorldMapLandmarkInfo_RttiTeardown, size 47.
0x004a9850 WorldMapLandmarkInfo_Grow, size 232.

no constant allocation.

## 0x0084653c CSimpleFontString

0x007cb250 NamePlateFrame_Construct, size 1015.

0x007cb250 passes 0 with this name to CDataAllocator_Alloc. The constant 0x348 in that function is passed with a different string.

no constant allocation.

## 0x00846580 CSimpleTexture

0x007799b0 CSimpleEditBox_Construct, size 865.
0x0077a960 CSimpleEditBox_CreateHighlightTexture, size 138.
0x0077e8d0 CSimpleTexture_BuildBackdrop, size 2025.

These three pass 0 with this name to CDataAllocator_Alloc. Constants 0x20 and 0x80 in 0x007799b0 are passed with a different string.

no constant allocation.

Not entered: none
