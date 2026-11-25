
undefined4 __fastcall FrameScript_WriteKey2Len3ThenFormat(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_8 [4];
  
  FrameScript_GetLuaState();
  Lua_PushCStringOrNil();
  luaV_gettable_ReplaceSlot();
  OsFile_WriteFile(2,local_8);
  puVar2 = local_8;
  uVar1 = SStr_Len(param_2);
  OsFile_WriteFile(uVar1,puVar2);
  OsFile_WriteFile(3,local_8);
  FrameScript_FormatLuaValue(0xffffffff,1);
  Lua_lua_settop();
  return 1;
}

