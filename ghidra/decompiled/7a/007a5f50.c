
/* re-device.md: introduced as the function */

void __fastcall FSOUND_ListenerPos_ToWowAxes(undefined4 *param_1)

{
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0.0;
  local_c = 0;
  local_8 = 0;
  _FSOUND_3D_Listener_GetAttributes_32(&local_10,0,0,0,0,0,0,0);
  param_1[1] = -local_10;
  *param_1 = local_8;
  param_1[2] = local_c;
  return;
}

