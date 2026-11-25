
undefined4 __fastcall UpdateGMTicket(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    iVar1 = Lua_TypeTagIs3Or4();
    if (iVar1 != 0) {
      lua_tonumber();
      uVar2 = TheTruncateItCalls();
      uVar3 = lua_tostring_Index2adr();
      uVar5 = 0x90;
      uVar4 = TheActivePlayerGetter(0x90);
      iVar1 = TheTypedLookup(uVar4,uVar5);
      if (iVar1 != 0) {
        Send_UpdateGMTicket_Opcode207(uVar2,uVar3);
      }
      return 0;
    }
  }
  luaL_error(param_1,s_Usage__UpdateGMTicket_type__text_00842aec);
  return 0;
}

