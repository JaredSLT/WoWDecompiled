
undefined4 __fastcall RemoveChatWindowMessages(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = lua_isnumber();
  if ((iVar1 != 0) && (iVar1 = Lua_TypeTagIs3Or4(), iVar1 != 0)) {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    if (9 < iVar1 - 1U) {
      return 0;
    }
    uVar2 = lua_tostring_Index2adr();
    iVar5 = 0;
    uVar4 = 0;
    do {
      iVar3 = SStr_CmpNI(uVar2,*(undefined4 *)((int)&PTR_s_SYSTEM_00805fb0 + uVar4),0x7fffffff);
      if (iVar3 == 0) {
        *(undefined1 *)((int)&DAT_00b4fe70 + iVar5 + (iVar1 - 1U) * 0x98) = 0;
        return 0;
      }
      uVar4 = uVar4 + 0xc;
      iVar5 = iVar5 + 1;
    } while (uVar4 < 0x330);
    return 0;
  }
  luaL_error(param_1,s_Usage__RemoveChatWindowMessages__00844e10);
  return 0;
}

