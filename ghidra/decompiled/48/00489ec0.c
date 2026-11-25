
undefined4 __fastcall FollowByName(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__FollowByName__name___008426d0);
    return 0;
  }
  pcVar2 = (char *)lua_tostring_Index2adr();
  uVar5 = CONCAT44(DAT_00b4e2dc,DAT_00b4e2d8);
  if ((pcVar2 != (char *)0x0) && (uVar5 = CONCAT44(DAT_00b4e2dc,DAT_00b4e2d8), *pcVar2 != '\0')) {
    uVar6 = 0x7f7fffff;
    uVar3 = FrameScript_CoerceEnabled(0);
    uVar5 = Player_C_FindGroupMemberByName(2,uVar3,uVar6);
  }
  iVar1 = TheTypedLookup(uVar5,0x5c7);
  if (iVar1 == 0) {
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      Player_C_FormatIndexedMessage(0x127);
      return 0;
    }
  }
  else {
    iVar4 = TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0x5c9);
    if (iVar4 != 0) {
      uStack_18 = **(undefined4 **)(iVar1 + 8);
      uStack_14 = (*(undefined4 **)(iVar1 + 8))[1];
      Unit_C_BeginInteraction(&uStack_18,3);
      return 0;
    }
  }
  Player_C_FormatIndexedMessage(0xb8);
  return 0;
}

