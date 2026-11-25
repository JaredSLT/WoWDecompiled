
undefined4 * __thiscall Unit_C_FillSpellVisual64(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)Unit_BloodRowPtrOrAlt1d0();
  iVar3 = 0;
  if (((((*(byte *)(param_2 + 0x18) & 2) != 0) &&
       (iVar2 = (**(code **)(*param_1 + 0xa0))(2), -1 < iVar2)) && (iVar2 <= DAT_00c0dc14)) &&
     (iVar2 = *(int *)(DAT_00c0dc10 + iVar2 * 4), iVar2 != 0)) {
    iVar2 = *(int *)(iVar2 + 0x28);
    if (iVar2 != 0) {
      if ((iVar2 < 0) || (DAT_00c0d73c < iVar2)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(DAT_00c0d738 + iVar2 * 4);
      }
    }
  }
  if (puVar1 == (undefined4 *)0x0) {
    if (iVar3 == 0) {
      return (undefined4 *)0x0;
    }
    puVar1 = param_3;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
  }
  else {
    puVar4 = param_3;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  if (iVar3 != 0) {
    if (param_3[1] == 0) {
      param_3[1] = *(undefined4 *)(iVar3 + 4);
    }
    if (param_3[2] == 0) {
      param_3[2] = *(undefined4 *)(iVar3 + 8);
    }
    if (param_3[3] == 0) {
      param_3[3] = *(undefined4 *)(iVar3 + 0xc);
    }
    if ((param_3[6] == 0) && (*(int *)(iVar3 + 0x18) != 0)) {
      param_3[6] = 1;
      param_3[7] = *(undefined4 *)(iVar3 + 0x1c);
    }
    if (param_3[8] == 0) {
      param_3[8] = *(undefined4 *)(iVar3 + 0x20);
    }
    if (param_3[9] == 0) {
      param_3[9] = *(undefined4 *)(iVar3 + 0x24);
    }
    if (param_3[10] == 0) {
      param_3[10] = *(undefined4 *)(iVar3 + 0x28);
    }
    if (param_3[0xe] == 0) {
      param_3[0xe] = *(undefined4 *)(iVar3 + 0x38);
    }
  }
  return param_3;
}

