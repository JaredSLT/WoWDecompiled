# types-02

## 0x00834c14 OsNet::NETCONNECT

0x004414c0 OsNet_NETCONNECT_Delete, size 151.

no constant allocation.

## 0x00835108 ProfileInternal::STRINGBLOCK

0x004443a0 ProfileInternal_STRINGBLOCK_Destroy, size 181.

no constant allocation.

## 0x008351b8 TSExplicitList<ProfileInternal::KEYVALUE>

0x00447330 TSExplicitList_ProfileKEYVALUE_Grow, size 319.
0x004475b0 TSExplicitList_ProfileKEYVALUE_SetCount, size 264.

no constant allocation.

## 0x00835200 TSExplicitList<ProfileInternal::SECTION>

0x00447470 TSExplicitList_ProfileSECTION_Grow, size 319.
0x004476c0 TSExplicitList_ProfileSECTION_SetCount, size 264.

no constant allocation.

## 0x008354c8 CTextureHash

0x0044beb0 CTextureHash_Dtor, size 225.

no constant allocation.

## 0x0083551c CGxTexCache

0x00448670 CGxTexCache_LinkByMipSize, size 435.
0x00449010 CGxTexCache_FreeBuckets, size 172.

0x00448670 passes 0x10 to SMem3_AllocThenZeroIfFlag8 with this name. 0x00449010 only frees. 0x00447c40 stores 8 in each DAT_00b05be8 bucket, so the later link writes in 0x00448670 are the same +0x8 and +0xc. No failure return. The function returns without allocating when the packed width or height is not above 0x1f, or the packed format is not below 8.

size 0x10

- +0x0 at_0x0, 4 bytes
- +0x4 at_0x4, 4 bytes
- +0x8 pointer
- +0xc pointer

## 0x008355a0 CMipBitsCache

0x00448d30 Texture_Shutdown, size 358.

no constant allocation.

## 0x008358cc TSExplicitList<CTextureHash>

0x0044ca10 TSExplicitList_CTextureHash_Realloc0xc, size 264.

no constant allocation.

## 0x0083596c TSExplicitList<FONTHASHOBJ>

0x0044e7d0 TSExplicitList_FONTHASHOBJ_Grow, size 319.
0x0044e970 TSExplicitList_FONTHASHOBJ_SetCount, size 264.

no constant allocation.

## 0x008359cc FONTHASHOBJ

0x0044dc60 FONTHASHOBJ_ScalarDtor, size 35.

no constant allocation.

## 0x00835aa8 TSExplicitList<FOOTSTEPSNDCACHE>

0x0045a3e0 TSExplicitList_FOOTSTEPSNDCACHE_Grow, size 319.
0x0045a570 TSExplicitList_FOOTSTEPSNDCACHE_Realloc0xc, size 264.

no constant allocation.

## 0x00835b04 TEXTEMOTELOOKUP

0x00457d60 TEXTEMOTELOOKUP_FreeBoth, size 87.

no constant allocation.

## 0x008361e8 REVERBINFO

0x0045d770 REVERBINFO_FreeBuffer, size 23.

no constant allocation.

## 0x00836224 TSExplicitList<UISOUNDLOOKUP>

0x0045fe30 TSExplicitList_UISOUNDLOOKUP_Realloc0xc, size 264.

no constant allocation.

## 0x00836260 IMPACTSOUNDARRAY

0x0045dd70 IMPACTSOUNDARRAY_Realloc0xa0, size 348.

no constant allocation.

Not entered: none
