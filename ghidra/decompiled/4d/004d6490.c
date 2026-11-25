
uint __fastcall PlayerForcedReaction_Lookup(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_00b73694 != 0) {
    do {
      if (param_1 == *(int *)(DAT_00b73698 + uVar2 * 8)) {
        uVar1 = *(undefined4 *)(DAT_00b73698 + 4 + uVar2 * 8);
        *param_2 = uVar1;
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b73694);
  }
  return uVar2 & 0xffffff00;
}

