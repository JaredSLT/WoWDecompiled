
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RGN_Init_c5a290_VtableEea4_CritSec(void)

{
  InitSentinel_dddddddd();
  ZeroFourDwords_Ecc0Fields();
  DAT_00c5a290 = &PTR_FUN_0080eed4;
  _DAT_00c5a2a0 = 0;
  if (DAT_00c5a294 != 0xc) {
    TSExplicitList_RGN_UnlinkAll();
    DAT_00c5a294 = 0xc;
    InitSelfPtrAt4_or1();
  }
  DAT_00c5a2b4 = 0xffffffff;
  InitSelfPtrHeader_or1();
  DAT_00c5a2b8 = -0x22222223;
  InitSelfPtrAt4_or1();
  DAT_00c5a290 = &PTR_FUN_0080eec4;
  if (DAT_00c5a2b8 != 4) {
    while (((DAT_00c5a2c0 & 1) == 0 && (DAT_00c5a2c0 != 0))) {
      RGN_LinkAtOffsetOrSentinel(DAT_00c5a2c0);
      RGN_UnlinkAndClearLinks();
    }
    DAT_00c5a2b8 = 4;
    InitSelfPtrAt4_or1();
  }
  DAT_00c5a290 = &PTR_FUN_0080eeb4;
  DAT_00c5a2c8 = 0xf3a5d6f;
  DAT_00c5a2cc = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2d0);
  DAT_00c5a290 = &PTR_FUN_0080eea4;
  return;
}

