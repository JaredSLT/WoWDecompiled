
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall SStr_ProbeHashSlot(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = SStr_JenkinsHashNorm(param_1);
  if (DAT_00c52520 <= DAT_00c52538) {
    SStr_RehashPairs();
  }
  DAT_00c52554 = DAT_00c52554 + 1;
  uVar4 = DAT_00c52520 - 1U & uVar1;
  iVar2 = *(int *)(DAT_00c52528 + uVar4 * 4);
  if ((iVar2 == 0) || (iVar2 = SStr_CmpN(param_1,iVar2,0x7fffffff), iVar2 == 0)) {
    return uVar4;
  }
  DAT_00c5254c = DAT_00c5254c + 1;
  uVar1 = uVar1 >> ((byte)DAT_00c52534 & 0x1f) & DAT_00c52520 - 1U;
  iVar2 = *(int *)(DAT_00c52528 + uVar1 * 4);
  if ((iVar2 != 0) && (iVar2 = SStr_CmpN(param_1,iVar2,0x7fffffff), iVar2 != 0)) {
    _DAT_00c52540 = _DAT_00c52540 + 1;
    iVar2 = 0;
    while( true ) {
      DAT_00c5252c = DAT_00c5252c + 1;
      uVar1 = uVar1 + 1 & DAT_00c52520 - 1U;
      iVar3 = *(int *)(DAT_00c52528 + uVar1 * 4);
      if (iVar3 == 0) break;
      iVar3 = SStr_CmpN(param_1,iVar3,0x7fffffff);
      if (iVar3 == 0) {
        return uVar1;
      }
      iVar2 = iVar2 + 1;
      if (7 < iVar2) {
        return 0xffffffff;
      }
    }
  }
  return uVar1;
}

