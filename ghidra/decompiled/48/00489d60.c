
undefined4 __fastcall TargetByName(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined4 uVar5;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__TargetByName__name___00842698);
    return 0;
  }
  pcVar2 = (char *)lua_tostring_Index2adr();
  uVar5 = 0x7f7fffff;
  uVar3 = FrameScript_CoerceEnabled(0);
  lVar4 = Player_C_FindGroupMemberByName(0,uVar3,uVar5);
  if (lVar4 != 0) {
    igCharacterSelect(lVar4);
    return 0;
  }
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    Player_C_FormatIndexedMessage(0x127);
    return 0;
  }
  Player_C_FormatIndexedMessage(0xb8);
  return 0;
}

