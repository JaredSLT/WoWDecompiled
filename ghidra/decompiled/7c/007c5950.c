
void __fastcall MoveSpline_DropUnlinkClearTransport(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int local_8;
  
  Movement_DropSplineZeroSpeed84();
  iVar5 = *param_1;
  if (iVar5 != 0) {
    uVar1 = param_1[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar3 = (int *)((int)param_1 + (uVar1 - *(int *)(iVar5 + 4)));
    }
    else {
      piVar3 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar3 = iVar5;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  local_8 = param_1[0xf];
  iVar5 = param_1[0xe];
  if (param_1[3] == 0) {
    iVar5 = 0;
    local_8 = 0;
  }
  iVar2 = param_1[2];
  piVar3 = param_1 + 2;
  if (iVar2 != 0) {
    uVar1 = param_1[3];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(int *)(*piVar3 + 4) = param_1[3];
    *piVar3 = 0;
    param_1[3] = 0;
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (iVar5 != 0 || local_8 != 0) {
    RetPop16_6(*(undefined4 *)param_1[0xc],((undefined4 *)param_1[0xc])[1],iVar5,local_8);
  }
  GameObject_Transport_ClearSplineBit();
  param_1[0x10] = param_1[0x10] & 0x7fffffff;
  return;
}

