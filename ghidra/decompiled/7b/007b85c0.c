
void __thiscall CRibbonVertex_AssignCount(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_8;
  
  *param_1 = param_2;
  if ((param_1[2] != 0) || (param_2 != 0)) {
    iVar1 = SMem3_ReallocCopyZeroTail(param_1[2],param_2 * 0x14,s___AUCRibbonVertex___0087d7d8,0xfffffffe,0);
    param_1[2] = iVar1;
    if (param_2 != 0) {
      iVar1 = 0;
      local_8 = param_2;
      do {
        if ((undefined4 *)(param_1[2] + iVar1) != (undefined4 *)0x0) {
          puVar3 = (undefined4 *)(iVar1 + param_3);
          puVar4 = (undefined4 *)(param_1[2] + iVar1);
          for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar4 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar4 = puVar4 + 1;
          }
        }
        iVar1 = iVar1 + 0x14;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
  }
  param_1[1] = param_2;
  return;
}

