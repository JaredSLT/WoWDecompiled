
undefined4 __fastcall SetCharCustomizeFrame(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetCharCustomizeFrame__fr_00838428);
    return 0;
  }
  if (DAT_00cf0c5c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c5c = DAT_00ceef6c;
  }
  lua_tostring_Index2adr();
  iVar1 = FrameScript_UserdataFromTableIfV10();
  if (iVar1 != 0) {
    SetCharCustomizeFrame_StoreArg();
  }
  return 0;
}

