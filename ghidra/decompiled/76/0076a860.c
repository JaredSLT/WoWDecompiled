
void __thiscall CSimpleFrame_LinkRegionNode(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *local_8;
  
  (**(code **)(*(int *)(param_2 + 0x24) + 0x10))(*(undefined4 *)(param_1 + 0x7c),0);
  param_1 = param_1 + (param_3 * 3 + 0x6f) * 4;
  piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0xc,s___AUREGIONNODE___008787fc,0xfffffffe,8);
  if (piVar3 == (int *)0x0) {
    local_8 = (int *)0x0;
    piVar3 = (int *)(param_1 + 4);
  }
  else {
    *piVar3 = 0;
    piVar3[1] = 0;
    local_8 = piVar3;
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
  iVar1 = *(int *)(param_1 + 4);
  *piVar3 = iVar1;
  piVar3[1] = *(int *)(iVar1 + 4);
  *(int **)(iVar1 + 4) = local_8;
  *(int **)(param_1 + 4) = piVar3;
  local_8[2] = param_2;
  CSimpleFrame_OrLayerOrStrataBit(param_3);
  return;
}

