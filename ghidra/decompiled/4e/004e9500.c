
undefined4 __fastcall SetLooThreshold(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  lVar1 = CONCAT44(DAT_00bc75fc,DAT_00bc75f8);
  if ((DAT_00bc6f48 == 0 && DAT_00bc6f4c == 0) && (DAT_00b713e0 == 0)) {
    Player_C_FormatIndexedMessage(0x48);
    return 0;
  }
  lVar4 = TheActivePlayerGetter();
  if (lVar4 != lVar1) {
    Player_C_FormatIndexedMessage(0x4b);
    return 0;
  }
  iVar2 = lua_isnumber();
  if (iVar2 != 0) {
    lua_tonumber();
    uVar3 = TheTruncateItCalls();
    uVar6 = 0x90;
    uVar5 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar5,uVar6);
    if (iVar2 != 0) {
      Player_SendCmsgLootMethod(DAT_00bc7600,DAT_00bc7608,DAT_00bc760c,uVar3);
    }
    return 0;
  }
  luaL_error(param_1,s_Usage__SetLooThreshold_threshold_0084c464);
  return 0;
}

