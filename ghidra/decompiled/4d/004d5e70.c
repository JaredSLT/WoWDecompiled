
uint Cmp_c0dd50_Field0c_Mask84a0a4_ThenName4c(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar5 = *param_1;
  iVar7 = *param_2;
  iVar1 = *(int *)(iVar5 + 8);
  uVar6 = *(uint *)(iVar5 + 0xc);
  uVar2 = *(uint *)(iVar7 + 0xc);
  if (uVar6 != uVar2) {
    if (((iVar1 == 0) && (uVar6 < 0x20)) && ((1 << ((byte)uVar6 & 0x1f) & DAT_0084a0a4) == 0)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if (((*(int *)(iVar7 + 8) == 0) && (uVar2 < 0x20)) &&
       ((1 << ((byte)uVar2 & 0x1f) & DAT_0084a0a4) == 0)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if (!bVar3) {
      if (!bVar4) {
        return (uint)((int)uVar2 <= (int)uVar6) * 2 - 1;
      }
      return 0xffffffff;
    }
    return (uint)!bVar4;
  }
  if ((iVar1 != 0) || (*(int *)(iVar7 + 8) != 0)) {
    return (uint)(iVar1 == 0) * 2 - 1;
  }
  iVar5 = *(int *)(iVar5 + 4);
  if ((iVar5 < 0) || (DAT_00c0dd54 < iVar5)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(DAT_00c0dd50 + iVar5 * 4);
  }
  iVar7 = *(int *)(iVar7 + 4);
  if ((iVar7 < 0) || (DAT_00c0dd54 < iVar7)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(DAT_00c0dd50 + iVar7 * 4);
  }
  if ((iVar5 != 0) && (iVar7 != 0)) {
    uVar6 = SStr_CmpNI(*(undefined4 *)(iVar5 + 0x4c + DAT_00c0e080 * 4),
                         *(undefined4 *)(iVar7 + 0x4c + DAT_00c0e080 * 4),0x7fffffff);
    return uVar6;
  }
  return 0;
}

