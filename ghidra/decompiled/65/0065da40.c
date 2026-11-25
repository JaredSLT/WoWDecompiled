
int * __thiscall RECTF_AssignArray(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_1 != param_2) {
    iVar1 = param_2[2];
    iVar2 = param_2[1];
    *param_1 = iVar2;
    if ((param_1[2] != 0) || (iVar2 != 0)) {
      iVar3 = SMem3_ReallocCopyZeroTail(param_1[2],iVar2 << 4,s___AURECTF___00866b0c,0xfffffffe,0);
      param_1[2] = iVar3;
      if (iVar2 != 0) {
        iVar3 = 0;
        param_2 = (int *)iVar2;
        do {
          puVar4 = (undefined4 *)(param_1[2] + iVar3);
          if (puVar4 != (undefined4 *)0x0) {
            puVar5 = (undefined4 *)(iVar1 + iVar3);
            *puVar4 = *puVar5;
            puVar4[1] = puVar5[1];
            puVar4[2] = puVar5[2];
            puVar4[3] = puVar5[3];
          }
          iVar3 = iVar3 + 0x10;
          param_2 = (int *)((int)param_2 + -1);
        } while (param_2 != (int *)0x0);
      }
    }
    param_1[1] = iVar2;
  }
  return param_1;
}

