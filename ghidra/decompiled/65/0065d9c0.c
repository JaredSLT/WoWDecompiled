
int * __thiscall SOURCE_AssignArray(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (param_1 != param_2) {
    iVar1 = param_2[2];
    iVar2 = param_2[1];
    *param_1 = iVar2;
    if ((param_1[2] != 0) || (iVar2 != 0)) {
      iVar3 = SMem3_ReallocCopyZeroTail(param_1[2],iVar2 * 0x1c,s___AU_SOURCE___00866ad8,0xfffffffe,0);
      param_1[2] = iVar3;
      if (iVar2 != 0) {
        iVar4 = 0;
        iVar3 = iVar2;
        do {
          if ((undefined4 *)(param_1[2] + iVar4) != (undefined4 *)0x0) {
            puVar6 = (undefined4 *)(iVar4 + iVar1);
            puVar7 = (undefined4 *)(param_1[2] + iVar4);
            for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
          }
          iVar4 = iVar4 + 0x1c;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    param_1[1] = iVar2;
  }
  return param_1;
}

