
undefined4 Camera_FillSlotFromCvars_Arg1to5(void)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    if ((0 < iVar1) && (iVar1 < 6)) {
      iVar1 = iVar1 + -1;
      WorldFrame_GetCamera(iVar1);
      CameraClip_StoreViewB0_SetViewIfAc(iVar1);
    }
  }
  return 0;
}

