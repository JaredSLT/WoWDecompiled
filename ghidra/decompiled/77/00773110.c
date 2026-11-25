
void __thiscall CSimpleBatchedTexture_LinkRenderCallback(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0x10,s___AURENDERCALLBACKNODE___00878ea0,0xfffffffe,8);
  if (piVar3 == (int *)0x0) {
    piVar5 = (int *)0x0;
    piVar3 = (int *)(param_1 + 0x20);
  }
  else {
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar5 = piVar3;
  }
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    uVar2 = piVar3[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar1;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  *piVar3 = iVar1;
  piVar3[1] = *(int *)(iVar1 + 4);
  *(int **)(iVar1 + 4) = piVar5;
  *(int **)(param_1 + 0x20) = piVar3;
  piVar5[2] = param_2;
  piVar5[3] = param_3;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return;
}

