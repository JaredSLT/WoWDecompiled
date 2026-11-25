
void __thiscall CGxDevice_CreateQuery(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar3 = SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_ENGINE_Source__0085aea4,0x948,0);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = GxQuery_Init(param_3);
  }
  *param_2 = iVar3;
  if (iVar3 == 0) {
    piVar4 = (int *)(param_1 + 0x285c);
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 0x2858) + iVar3);
  }
  iVar1 = *piVar4;
  if (iVar1 != 0) {
    uVar2 = piVar4[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar5 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar5 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar5 = iVar1;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  iVar1 = *(int *)(param_1 + 0x285c);
  *piVar4 = iVar1;
  piVar4[1] = *(int *)(iVar1 + 4);
  *(int *)(iVar1 + 4) = iVar3;
  *(int **)(param_1 + 0x285c) = piVar4;
  return;
}

