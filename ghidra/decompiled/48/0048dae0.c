
undefined4 GetBindLocation(void)

{
  int iVar1;
  
  iVar1 = BindLocation_ReturnGlobal();
  if (((-1 < iVar1) && (iVar1 <= DAT_00c0e04c)) && (*(int *)(DAT_00c0e048 + iVar1 * 4) != 0)) {
    Lua_PushCStringOrNil();
    return 1;
  }
  FrameScript_GetText(0);
  Lua_PushCStringOrNil();
  return 1;
}

