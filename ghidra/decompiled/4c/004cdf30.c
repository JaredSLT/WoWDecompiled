
void __fastcall Remove_DAT_00b72594_Pair_WhenSecondEq(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (DAT_00b72634 != 0) {
    while (*(int *)(*(int *)(DAT_00b72594 + uVar3 * 4) + 4) != param_1) {
      uVar3 = uVar3 + 1;
      if (DAT_00b72634 <= uVar3) {
        return;
      }
    }
    DAT_00b72634 = DAT_00b72634 - 1;
    if (uVar3 < DAT_00b72634) {
      do {
        puVar1 = *(undefined4 **)(DAT_00b72594 + 4 + uVar3 * 4);
        puVar2 = *(undefined4 **)(DAT_00b72594 + uVar3 * 4);
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        uVar3 = uVar3 + 1;
      } while (uVar3 < DAT_00b72634);
    }
  }
  return;
}

