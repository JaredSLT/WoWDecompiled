
undefined4 * __fastcall ReturnPtr_DAT_00bb74c0_field_bb74c8_not_3_or_4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = 0;
  uVar2 = 0;
  do {
    if (*(int *)((int)&DAT_00bb74c0 + uVar2) == 0) {
      return (undefined4 *)0x0;
    }
    if ((*(int *)((int)&DAT_00bb74c8 + uVar2) != 3) && (*(int *)((int)&DAT_00bb74c8 + uVar2) != 4))
    {
      if (iVar3 == param_1) {
        return &DAT_00bb74c0 + iVar1 * 0x83;
      }
      iVar3 = iVar3 + 1;
    }
    uVar2 = uVar2 + 0x20c;
    iVar1 = iVar1 + 1;
  } while (uVar2 < 0x4180);
  return (undefined4 *)0x0;
}

