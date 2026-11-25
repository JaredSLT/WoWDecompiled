
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
CLayoutFrame_JustifyAnchorClampWH(int *param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = 0.0;
  local_c = 0.0;
  fVar3 = (float10)(**(code **)(*param_1 + 0x1c))();
  fVar1 = (float)fVar3;
  local_8 = (float)(fVar3 * (float10)param_3);
  fVar3 = (float10)(**(code **)(*param_1 + 0x20))();
  fVar2 = (float)fVar3;
  param_3 = (float)(fVar3 * (float10)param_4);
  switch(param_5) {
  case 0:
    local_10 = 0.0;
    local_c = 0.0;
    break;
  case 1:
    local_c = 0.0;
    local_10 = (fVar1 - local_8) * _DAT_007ffa24;
    break;
  case 2:
    local_c = 0.0;
    local_10 = fVar1 - local_8;
    break;
  case 3:
    local_10 = 0.0;
    goto LAB_0076862c;
  case 4:
    local_10 = (fVar1 - local_8) * _DAT_007ffa24;
    goto LAB_0076862c;
  case 5:
    local_10 = fVar1 - local_8;
LAB_0076862c:
    local_c = (param_3 - fVar2) * _DAT_007ffa24;
    break;
  case 6:
    local_10 = 0.0;
    local_c = param_3 - fVar2;
    break;
  case 7:
    local_10 = (fVar1 - local_8) * _DAT_007ffa24;
    local_c = param_3 - fVar2;
    break;
  case 8:
    local_10 = fVar1 - local_8;
    local_c = param_3 - fVar2;
  }
  if (((float)param_1[0x18] != DAT_007ffd74) && (local_8 <= (float)param_1[0x18])) {
    local_8 = (float)param_1[0x18];
  }
  if (((float)param_1[0x1a] != DAT_007ffd74) && ((float)param_1[0x1a] <= local_8)) {
    local_8 = (float)param_1[0x1a];
  }
  if (((float)param_1[0x17] != DAT_007ffd74) && (param_3 <= (float)param_1[0x17])) {
    param_3 = (float)param_1[0x17];
  }
  if (((float)param_1[0x19] != DAT_007ffd74) && ((float)param_1[0x19] <= param_3)) {
    param_3 = (float)param_1[0x19];
  }
  CLayoutFrame_ResizeToCopiedPoint(param_2,local_8,param_3,local_10,local_c);
  return;
}

