
void __fastcall Remove_DAT_00b72594_Pair_WhenFirstEq(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar3 = 0;
  iVar4 = DAT_00b72594;
  uVar5 = DAT_00b72634;
  if (DAT_00b72634 != 0) {
    do {
      if ((**(int **)(iVar4 + uVar3 * 4) == param_1) &&
         (DAT_00b72634 = uVar5 - 1, uVar5 = DAT_00b72634, uVar3 < DAT_00b72634)) {
        do {
          puVar1 = *(undefined4 **)(iVar4 + 4 + uVar3 * 4);
          puVar2 = *(undefined4 **)(iVar4 + uVar3 * 4);
          *puVar2 = *puVar1;
          puVar2[1] = puVar1[1];
          uVar3 = uVar3 + 1;
          iVar4 = DAT_00b72594;
          uVar5 = DAT_00b72634;
        } while (uVar3 < DAT_00b72634);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar5);
  }
  return;
}

