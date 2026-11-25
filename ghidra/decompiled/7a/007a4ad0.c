
void FmodSound_DrainExpireOrientThenUpdate(void)

{
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  FmodSound_DrainLockedStopQueue();
  FmodSound_ExpireListByTickOrFreelist();
  Sound_ApplyCallbackPosToFSOUND3D();
  local_1c = 0.0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0.0;
  local_8 = 0;
  _FSOUND_3D_Listener_GetAttributes_32(&local_1c,0,0,0,0,0,0,0);
  local_c = -local_1c;
  local_10 = local_14;
  local_8 = local_18;
  FmodSound_Orient3DToListener();
  Sound_UpdateNearFieldRolloff();
  _FSOUND_Update_0();
  return;
}

