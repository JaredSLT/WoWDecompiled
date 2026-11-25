
undefined4 __fastcall UnitDebuff_IdInList(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_00b71114 != 0) {
    do {
      if (*(int *)(DAT_00b71118 + uVar1 * 4) == param_1) {
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b71114);
  }
  return 0;
}

