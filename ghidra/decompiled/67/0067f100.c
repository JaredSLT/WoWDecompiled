
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CMapObj_InitPoolSentinels_c7cac0(void)

{
  int iVar1;
  
  iVar1 = 0x20;
  do {
    Ctor_HorizonPools_F4_D4_16c_160_FC();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  TSExplicitList_InitSentinel_Offset0_DAT_00c7cac0();
  _DAT_00c7cac0 = 0xf4;
  _DAT_00c7cac4 = &DAT_00c7cac4;
  DAT_00c7cac8 = 0xc7cac5;
  TSExplicitList_InitSentinel_Offset0_DAT_00c7cacc();
  DAT_00c7cad4 = 0xc7cad1;
  DAT_00c7cacc = 0x8c0;
  DAT_00c7cad0 = &DAT_00c7cad0;
  TSExplicitList_InitSentinel_Offset0_DAT_00c7cad8();
  DAT_00c7cad8 = 0xd4;
  DAT_00c7cadc = &DAT_00c7cadc;
  DAT_00c7cae0 = 0xc7cadd;
  ZeroHead_SelfLinkOr1();
  DAT_00c7cae4 = 0x16c;
  SentinelLink_SelfOr1_ForB8Pools();
  TSExplicitList_InitSentinel_Offset0_DAT_00c7caf0();
  DAT_00c7caf0 = 0xcc;
  InitSelfPtrAt4_Or1_CallerSetsCC();
  TSExplicitList_InitSentinel_Offset0_DAT_00c7caf0();
  DAT_00c7cafc = 0xd4;
  InitSelfPtrAt4_Or1_CallerSetsCC();
  TSExplicitList_InitSentinel_Offset0_DAT_00c7cb08();
  DAT_00c7cb08 = 0xfc;
  InitSelfPtrAt4_Or1_CallerSetsFC();
  iVar1 = 4;
  do {
    Code_8bc18d50_4();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  Code_8bc18d50_5();
  Code_8bc18d50_3();
  return;
}

