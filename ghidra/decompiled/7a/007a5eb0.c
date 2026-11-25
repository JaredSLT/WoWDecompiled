
void __fastcall
FSOUND_3D_Listener_SetWowVectors(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_30 = param_1[2];
  local_34 = -(float)param_1[1];
  local_2c = *param_1;
  local_10 = 0.0;
  local_c = 0;
  local_8 = 0;
  if (param_2 != (undefined4 *)0x0) {
    local_c = param_2[2];
    local_8 = *param_2;
    local_10 = -(float)param_2[1];
  }
  local_24 = param_3[2];
  local_20 = *param_3;
  local_28 = -(float)param_3[1];
  local_18 = param_4[2];
  local_1c = -(float)param_4[1];
  local_14 = *param_4;
  _FSOUND_3D_Listener_SetAttributes_32
            (&local_34,-(uint)(param_2 != (undefined4 *)0x0) & (uint)&local_10,local_28,local_24,
             local_20,local_1c,local_18,local_14);
  return;
}

