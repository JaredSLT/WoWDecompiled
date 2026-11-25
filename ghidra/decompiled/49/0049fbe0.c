
undefined4 __fastcall GetLanguageByIndex(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 local_1c [4];
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = param_1;
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetLanguageByIndex_index__00844b9c);
  }
  else {
    uVar6 = 0x90;
    uVar5 = TheActivePlayerGetter(0x90);
    local_c = TheTypedLookup(uVar5,uVar6);
    iVar1 = 0;
    if (local_c != 0) {
      lua_tonumber();
      local_10 = TheTruncateItCalls();
      iVar4 = 0;
      local_8 = 0;
      local_14 = DAT_00c0db44;
      iVar3 = DAT_00c0db44;
      if (0 < DAT_00c0db44) {
        while ((((iVar1 < 0 || (DAT_00c0db44 <= iVar4)) ||
                ((undefined4 *)(iVar1 + DAT_00c0db40) == (undefined4 *)0x0)) ||
               ((iVar2 = Player_C_AcceptLanguageSkill(*(undefined4 *)(iVar1 + DAT_00c0db40),local_1c),
                iVar3 = local_14, iVar2 == 0 || (local_8 = local_8 + 1, local_8 != local_10))))) {
          iVar4 = iVar4 + 1;
          iVar1 = iVar1 + 0x28;
          if (iVar3 <= iVar4) {
            return 0;
          }
        }
        Lua_PushCStringOrNil();
        return 1;
      }
    }
  }
  return 0;
}

