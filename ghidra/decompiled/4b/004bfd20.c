
undefined4 Player_C_CursorAutoEquipSlot_HasPair(int param_1,int param_2)

{
  uint uVar1;
  
  if (DAT_00b71728 != 0 || DAT_00b7172c != 0) {
    uVar1 = 0;
    do {
      if ((*(int *)((int)&DAT_00b716d0 + uVar1) == param_1) &&
         (*(int *)((int)&DAT_00b716d4 + uVar1) == param_2)) {
        return 1;
      }
      uVar1 = uVar1 + 8;
    } while (uVar1 < 0x38);
  }
  return 0;
}

