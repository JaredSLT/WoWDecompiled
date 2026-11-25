
int * __thiscall ShipPath_CopySegments(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar1 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 4);
  *param_1 = iVar2;
  if (iVar2 != 0) {
    iVar3 = SMem3_ReallocCopyZeroTail(0,iVar2 * 0xc,s___AUSegment___ShipPath_V__WowCli_008609d0,0xfffffffe,0);
    param_1[2] = iVar3;
    if (iVar2 != 0) {
      iVar3 = 0;
      param_2 = iVar2;
      do {
        puVar4 = (undefined4 *)(param_1[2] + iVar3);
        if (puVar4 != (undefined4 *)0x0) {
          puVar5 = (undefined4 *)(iVar1 + iVar3);
          *puVar4 = *puVar5;
          puVar4[1] = puVar5[1];
          puVar4[2] = puVar5[2];
        }
        iVar3 = iVar3 + 0xc;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
  }
  param_1[1] = iVar2;
  return param_1;
}

