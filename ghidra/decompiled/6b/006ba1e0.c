
void __thiscall VBBList_Create(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  pcVar3 = s_VBBList_vtx_0086b734;
  if (param_2 != 0) {
    pcVar3 = s_VBBList_idx_0086b728;
  }
  uVar4 = thunk_CGxDevice_CreatePool(param_4,2,pcVar3);
  *param_1 = uVar4;
  piVar5 = (int *)VBBList_AcquireBlock();
  Dims_StoreAreaThenWHProduct(1,param_4,0);
  piVar6 = piVar5;
  if (piVar5 == (int *)0x0) {
    piVar6 = param_1 + 5;
  }
  iVar1 = *piVar6;
  if (iVar1 != 0) {
    uVar2 = piVar6[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar7 = (int *)((int)piVar6 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar7 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar7 = iVar1;
    *(int *)(*piVar6 + 4) = piVar6[1];
    *piVar6 = 0;
    piVar6[1] = 0;
  }
  iVar1 = param_1[5];
  *piVar6 = iVar1;
  piVar6[1] = *(int *)(iVar1 + 4);
  *(int **)(iVar1 + 4) = piVar5;
  param_1[5] = piVar6;
  return;
}

