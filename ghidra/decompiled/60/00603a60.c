
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Unit_C_CacheEmoteFlagRows(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (DAT_00c0ddd8 != 0) {
    iVar8 = DAT_00c0ddd8 * 0x1c + DAT_00c0ddd4;
    iVar7 = DAT_00c0ddd8;
    do {
      iVar7 = iVar7 + -1;
      iVar8 = iVar8 + -0x1c;
      if ((iVar7 < 0) || (iVar6 = iVar8, DAT_00c0ddd8 <= iVar7)) {
        iVar6 = 0;
      }
      uVar1 = *(uint *)(iVar6 + 0xc);
      iVar2 = iVar6;
      iVar3 = _DAT_00c4d960;
      iVar4 = _DAT_00c4d964;
      iVar5 = _DAT_00c4d968;
      if (((((uVar1 & 8) == 0) && (iVar2 = _DAT_00c4d95c, iVar3 = iVar6, (uVar1 & 0x10) == 0)) &&
          (iVar3 = _DAT_00c4d960, iVar4 = iVar6, (uVar1 & 0x20) == 0)) &&
         ((iVar4 = _DAT_00c4d964, iVar5 = iVar6, (uVar1 & 0x40) == 0 &&
          (iVar5 = _DAT_00c4d968, (uVar1 & 0x100) != 0)))) {
        _DAT_00c4d96c = iVar6;
      }
      _DAT_00c4d968 = iVar5;
      _DAT_00c4d964 = iVar4;
      _DAT_00c4d960 = iVar3;
      _DAT_00c4d95c = iVar2;
    } while (iVar7 != 0);
  }
  return;
}

