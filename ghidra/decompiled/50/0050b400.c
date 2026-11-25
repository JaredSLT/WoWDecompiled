
undefined4 Camera_ConsoleFloatOr1_AdjustField15c(void)

{
  int iVar1;
  float10 fVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  uVar3 = DAT_00cf0bc8;
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    local_8 = 1.0;
  }
  else {
    fVar2 = (float10)lua_tonumber();
    local_8 = (float)fVar2;
  }
  WorldFrame_GetCamera(local_8,uVar3);
  CameraClip_AddTruncToExtent15cOrSlot0(local_8,uVar3);
  return 0;
}

