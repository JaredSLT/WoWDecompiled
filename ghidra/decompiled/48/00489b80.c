
undefined4 __fastcall AssistUnit(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__AssistUnit__unit___00842660);
  }
  else {
    lua_tostring_Index2adr();
    iVar1 = ScriptEvents_LookupUnit();
    if (iVar1 == 0) {
      Player_C_FormatIndexedMessage(0xb8);
      return 0;
    }
    local_c = *(int *)(*(int *)(iVar1 + 0x110) + 0x28);
    local_8 = *(int *)(*(int *)(iVar1 + 0x110) + 0x2c);
    if (local_c != 0 || local_8 != 0) {
      GameUI_SelectTargetGuid();
      if (*(int *)(DAT_00b4d8f8 + 0x28) != 0) {
        uVar3 = 0x90;
        uVar2 = TheActivePlayerGetter(0x90);
        iVar1 = TheTypedLookup(uVar2,uVar3);
        if (iVar1 != 0) {
          Player_C_AttackSwing(&local_c);
          return 0;
        }
      }
    }
  }
  return 0;
}

