
undefined4 __fastcall CreateFont(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__CreateFont__name___00872f40);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar1 = GatedString_find_or_insert();
  if (*(int *)(iVar1 + 4) == 0) {
    FrameScript_CreateFramescriptMeta(0);
  }
  luaH_getnum_CopyFourAdvanceTop(*(undefined4 *)(iVar1 + 8));
  return 1;
}

