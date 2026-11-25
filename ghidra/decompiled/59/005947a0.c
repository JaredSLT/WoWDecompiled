
void __thiscall
CGxDevice_CreatePool(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  iVar2 = SMem3_AllocThenZeroIfFlag8(0x34,s_E__build_buildWoW_ENGINE_Source__0085aea4,0x82d,0);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)CGxPool_Init(param_2,param_3,param_4,param_5,param_6);
  }
  piVar4 = piVar3;
  if (piVar3 == (int *)0x0) {
    piVar4 = (int *)(param_1 + 0x26a8);
  }
  iVar2 = *piVar4;
  if (iVar2 != 0) {
    uVar1 = piVar4[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar5 = (int *)((int)piVar4 + (uVar1 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar5 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar5 = iVar2;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  iVar2 = *(int *)(param_1 + 0x26a8);
  *piVar4 = iVar2;
  piVar4[1] = *(int *)(iVar2 + 4);
  *(int **)(iVar2 + 4) = piVar3;
  *(int **)(param_1 + 0x26a8) = piVar4;
  return;
}

