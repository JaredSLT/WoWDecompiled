
undefined4 __fastcall AssistByName(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int local_c;
  int local_8;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__AssistByName__name___0084267c);
  }
  else {
    pcVar2 = (char *)lua_tostring_Index2adr();
    uVar3 = CONCAT44(DAT_00b4e2dc,DAT_00b4e2d8);
    if ((pcVar2 != (char *)0x0) && (uVar3 = CONCAT44(DAT_00b4e2dc,DAT_00b4e2d8), *pcVar2 != '\0')) {
      uVar3 = Player_C_FindGroupMemberByName(0,0,0x7f7fffff);
    }
    iVar1 = TheTypedLookup(uVar3,0x565);
    if (iVar1 == 0) {
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        Player_C_FormatIndexedMessage(0x127);
        return 0;
      }
      Player_C_FormatIndexedMessage(0xb8);
      return 0;
    }
    local_c = *(int *)(*(int *)(iVar1 + 0x110) + 0x28);
    local_8 = *(int *)(*(int *)(iVar1 + 0x110) + 0x2c);
    if ((local_c != 0 || local_8 != 0) && (GameUI_SelectTargetGuid(), *(int *)(DAT_00b4d8f8 + 0x28) != 0)) {
      uVar4 = 0x90;
      uVar3 = TheActivePlayerGetter(0x90);
      iVar1 = TheTypedLookup(uVar3,uVar4);
      if (iVar1 != 0) {
        Player_C_AttackSwing(&local_c);
        return 0;
      }
    }
  }
  return 0;
}

