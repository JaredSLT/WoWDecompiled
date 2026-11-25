
undefined4 __fastcall SetCVar(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetCVar__cvar___value______0084235c);
    return 0;
  }
  uVar2 = lua_tostring_Index2adr();
  iVar1 = ConsoleVar_FindRecordIfFlag31();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Couldn_t_find_CVar_named___s__00842310,uVar2);
    return 0;
  }
  if ((*(uint *)(iVar1 + 0x1c) >> 2 & 1) != 0) {
    luaL_error(param_1,s___s__is_read_only_00842348,uVar2);
    return 0;
  }
  puVar3 = (undefined *)lua_tostring_Index2adr();
  if (puVar3 == (undefined *)0x0) {
    puVar3 = &DAT_0082e570;
  }
  ConsoleVar_Set(puVar3,1,0,0,1);
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    uVar2 = lua_tostring_Index2adr(puVar3);
    FrameScript_SignalEventArgs(0x138,&DAT_0082e424,uVar2);
  }
  return 0;
}

