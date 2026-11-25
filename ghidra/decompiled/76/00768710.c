
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
CLayoutFrame_MoveClampedByPoint(int *param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  float local_c;
  float local_8;
  
  fVar6 = (float10)(**(code **)(*param_1 + 0x1c))();
  local_c = (float)fVar6;
  fVar6 = (float10)(**(code **)(*param_1 + 0x20))();
  local_8 = (float)fVar6;
  switch(param_5) {
  case 0:
    fVar2 = _DAT_007ff9d8 / (float)param_1[0x16];
    fVar3 = local_c - param_3 * fVar2;
    local_c = fVar3;
    if (((float)param_1[0x18] != DAT_007ffd74) && (fVar3 < (float)param_1[0x18])) {
      local_c = (float)param_1[0x18];
      param_3 = param_3 - ((float)param_1[0x18] - fVar3) * (float)param_1[0x16];
    }
    if (((float)param_1[0x1a] != DAT_007ffd74) && ((float)param_1[0x1a] < local_c)) {
      param_3 = (local_c - (float)param_1[0x1a]) * (float)param_1[0x16] + param_3;
      local_c = (float)param_1[0x1a];
    }
    goto LAB_007687b7;
  case 1:
    fVar2 = param_4 / (float)param_1[0x16] + local_8;
    local_8 = fVar2;
    if (((float)param_1[0x17] != DAT_007ffd74) && (fVar2 < (float)param_1[0x17])) {
      local_8 = (float)param_1[0x17];
      param_4 = ((float)param_1[0x17] - fVar2) * (float)param_1[0x16] + param_4;
    }
    if (((float)param_1[0x19] != DAT_007ffd74) && ((float)param_1[0x19] < local_8)) {
      param_4 = param_4 - (local_8 - (float)param_1[0x19]) * (float)param_1[0x16];
      local_8 = (float)param_1[0x19];
    }
    goto LAB_0076896d;
  case 2:
    fVar2 = _DAT_007ff9d8 / (float)param_1[0x16];
    local_c = param_3 * fVar2 + local_c;
    if (((float)param_1[0x18] != DAT_007ffd74) && (local_c < (float)param_1[0x18])) {
      local_c = (float)param_1[0x18];
    }
    if (((float)param_1[0x1a] != DAT_007ffd74) && ((float)param_1[0x1a] < local_c)) {
      local_c = (float)param_1[0x1a];
    }
    param_3 = 0.0;
LAB_007687b7:
    fVar2 = fVar2 * param_4 + local_8;
    local_8 = fVar2;
    if (((float)param_1[0x17] != DAT_007ffd74) && (fVar2 < (float)param_1[0x17])) {
      local_8 = (float)param_1[0x17];
      param_4 = ((float)param_1[0x17] - fVar2) * (float)param_1[0x16] + param_4;
    }
    if (((float)param_1[0x19] != DAT_007ffd74) && ((float)param_1[0x19] < local_8)) {
      param_4 = param_4 - (local_8 - (float)param_1[0x19]) * (float)param_1[0x16];
      local_8 = (float)param_1[0x19];
    }
    break;
  case 3:
    fVar2 = local_c - param_3 / (float)param_1[0x16];
    local_c = fVar2;
    if (((float)param_1[0x18] != DAT_007ffd74) && (fVar2 < (float)param_1[0x18])) {
      local_c = (float)param_1[0x18];
      param_3 = param_3 - ((float)param_1[0x18] - fVar2) * (float)param_1[0x16];
    }
    if (((float)param_1[0x1a] != DAT_007ffd74) && ((float)param_1[0x1a] < local_c)) {
      param_3 = (local_c - (float)param_1[0x1a]) * (float)param_1[0x16] + param_3;
      local_c = (float)param_1[0x1a];
    }
    param_4 = 0.0;
    break;
  case 4:
    piVar1 = (int *)param_1[1];
    if ((piVar1 != (int *)0x0) && (iVar5 = (**(code **)(*piVar1 + 0xc))(), iVar5 != 0)) {
      piVar1[1] = (int)(param_3 / (float)param_1[0x16] + (float)piVar1[1]);
      piVar1[2] = (int)(param_4 / (float)param_1[0x16] + (float)piVar1[2]);
      CLayoutFrame_RefreshOrDefer(1);
      return 1;
    }
    break;
  case 5:
    local_c = param_3 / (float)param_1[0x16] + local_c;
    if (((float)param_1[0x18] != DAT_007ffd74) && (local_c < (float)param_1[0x18])) {
      local_c = (float)param_1[0x18];
    }
    if (((float)param_1[0x1a] != DAT_007ffd74) && ((float)param_1[0x1a] < local_c)) {
      local_c = (float)param_1[0x1a];
    }
    goto LAB_00768966;
  case 6:
    fVar2 = local_c - param_3 * (_DAT_007ff9d8 / (float)param_1[0x16]);
    local_c = fVar2;
    if (((float)param_1[0x18] != DAT_007ffd74) && (fVar2 < (float)param_1[0x18])) {
      local_c = (float)param_1[0x18];
      param_3 = param_3 - ((float)param_1[0x18] - fVar2) * (float)param_1[0x16];
    }
    if (((float)param_1[0x1a] != DAT_007ffd74) && ((float)param_1[0x1a] < local_c)) {
      param_3 = (local_c - (float)param_1[0x1a]) * (float)param_1[0x16] + param_3;
      local_c = (float)param_1[0x1a];
    }
    local_8 = local_8 - (_DAT_007ff9d8 / (float)param_1[0x16]) * param_4;
    if (((float)param_1[0x17] != DAT_007ffd74) && (local_8 < (float)param_1[0x17])) {
      local_8 = (float)param_1[0x17];
    }
    if (((float)param_1[0x19] != DAT_007ffd74) && ((float)param_1[0x19] < local_8)) {
      local_8 = (float)param_1[0x19];
    }
    param_4 = 0.0;
    break;
  case 7:
    local_8 = local_8 - param_4 / (float)param_1[0x16];
    if (((float)param_1[0x17] != DAT_007ffd74) && (local_8 < (float)param_1[0x17])) {
      local_8 = (float)param_1[0x17];
    }
    if (((float)param_1[0x19] != DAT_007ffd74) && ((float)param_1[0x19] < local_8)) {
      local_8 = (float)param_1[0x19];
    }
    goto LAB_00768966;
  case 8:
    local_c = param_3 * (_DAT_007ff9d8 / (float)param_1[0x16]) + local_c;
    if (((float)param_1[0x18] != DAT_007ffd74) && (local_c < (float)param_1[0x18])) {
      local_c = (float)param_1[0x18];
    }
    if (((float)param_1[0x1a] != DAT_007ffd74) && ((float)param_1[0x1a] < local_c)) {
      local_c = (float)param_1[0x1a];
    }
    local_8 = local_8 - (_DAT_007ff9d8 / (float)param_1[0x16]) * param_4;
    if (((float)param_1[0x17] != DAT_007ffd74) && (local_8 < (float)param_1[0x17])) {
      local_8 = (float)param_1[0x17];
    }
    if (((float)param_1[0x19] != DAT_007ffd74) && ((float)param_1[0x19] < local_8)) {
      local_8 = (float)param_1[0x19];
    }
LAB_00768966:
    param_4 = 0.0;
LAB_0076896d:
    param_3 = 0.0;
  }
  uVar4 = CLayoutFrame_ResizeToCopiedPoint(param_2,local_c,local_8,param_3,param_4);
  return uVar4;
}

