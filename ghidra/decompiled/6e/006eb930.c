
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
Store_WEntity_InitSentinelTimesAndFlag8000(int param_1,undefined4 *param_2,undefined4 param_3,float param_4,float param_5)

{
  undefined4 uVar1;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined1 local_28 [12];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  *(undefined4 *)(param_1 + 0x110) = *param_2;
  *(undefined4 *)(param_1 + 0x114) = param_2[1];
  *(undefined4 *)(param_1 + 0x118) = param_2[2];
  *(float *)(param_1 + 0x11c) = param_4;
  if (DAT_00cee9a8 != 0) {
    if (*(int *)(DAT_00cee9a8 + 0x28) == 0) {
      param_5 = param_5 * _DAT_00808300;
    }
    else if (*(int *)(DAT_00cee9a8 + 0x28) == 1) {
      param_5 = param_5 * _DAT_0081199c;
    }
  }
  *(float *)(param_1 + 0x124) = param_5;
  SStr_CopyCapped(param_1 + 8,param_3,0x104);
  uVar1 = WEntity_InitSentinelTimesAndFlag8000(param_1,0,0,0,0xe);
  local_40 = -param_4;
  *(undefined4 *)(param_1 + 0x10c) = uVar1;
  local_1c = param_4;
  local_18 = param_4;
  local_14 = param_4;
  local_34 = param_4;
  local_30 = param_4;
  local_2c = param_4;
  local_3c = local_40;
  local_38 = local_40;
  local_10 = local_40;
  local_c = local_40;
  local_8 = local_40;
  C3Vector_StoreXYZ(local_40 + param_4,local_40 + param_4,local_40 + param_4);
  C3Vector_ScaleByFloat(0x3f000000);
  Entity_ApplyMat3PosToQuatAabb(&local_40,local_28,1);
  return;
}

