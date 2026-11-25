
void RGN_TruncMergedRectfsToInts(undefined4 param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  RGN_CopyMergedRectfsLocked(param_1,param_2,param_3);
  if ((param_3 != 0) && (uVar3 = 0, *param_2 != 0)) {
    puVar2 = (undefined4 *)(param_3 + 8);
    do {
      uVar1 = TheTruncateItCalls();
      puVar2[-2] = uVar1;
      uVar1 = TheTruncateItCalls();
      puVar2[-1] = uVar1;
      uVar1 = TheTruncateItCalls();
      *puVar2 = uVar1;
      uVar1 = TheTruncateItCalls();
      puVar2[1] = uVar1;
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 4;
    } while (uVar3 < *param_2);
  }
  return;
}

