
undefined4 CameraClip_SetView_TruncArg1to5(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    if ((0 < iVar1) && (iVar1 < 6)) {
      uVar2 = *(undefined4 *)(DAT_00be10b0 + 0x28);
      iVar1 = iVar1 + -1;
      WorldFrame_GetCamera(iVar1,uVar2);
      CameraClip_SetView(iVar1,uVar2);
    }
  }
  return 0;
}

