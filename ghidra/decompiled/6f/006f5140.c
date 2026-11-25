
undefined4 __fastcall Lua_PushStrbufAndResetCursor(int *param_1)

{
  int iVar1;
  
  iVar1 = (*param_1 - (int)param_1) + -0xc;
  if (iVar1 == 0) {
    return 0;
  }
  lua_pushstring(iVar1);
  *param_1 = (int)(param_1 + 3);
  param_1[1] = param_1[1] + 1;
  return 1;
}

