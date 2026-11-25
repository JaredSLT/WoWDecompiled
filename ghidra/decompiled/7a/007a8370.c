
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SoundFileObjectCache_InitGlobals_Vtable81d780(void)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  InitNodeZeroBase();
  _DAT_00cf56a0 = 0xdddddddd;
  _DAT_00cf56a4 = &DAT_00cf56a4;
  DAT_00cf56a8 = 0xcf56a5;
  _DAT_00cf56b0 = 0;
  DAT_00cf56b4 = 0;
  DAT_00cf56b8 = 0;
  _DAT_00cf56bc = 0;
  DAT_00cf569c = &PTR_FUN_0081d790;
  _DAT_00cf56ac = 0;
  TSExplicitList_ResetIfOffsetChanges(0xc);
  DAT_00cf56c8 = &DAT_00cf56c8;
  DAT_00cf56c0 = 0xffffffff;
  DAT_00cf56c4 = -0x22222223;
  DAT_00cf56cc = 0xcf56c9;
  DAT_00cf569c = &PTR_FUN_0081d780;
  uVar2 = 0xcf56c9;
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    piVar1 = (int *)(DAT_00cf56c4 + uVar2);
    if (*piVar1 != 0) {
      piVar3 = (int *)SoundFileObjectCacheNode_ResolveLink(0xffffffff);
      *piVar3 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
      uVar2 = DAT_00cf56cc;
    }
  }
  DAT_00cf56cc = 0xcf56c9;
  DAT_00cf56c4 = 4;
  DAT_00cf56c8 = &DAT_00cf56c8;
  return;
}

