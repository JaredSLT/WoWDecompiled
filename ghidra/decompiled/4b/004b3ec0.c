
undefined4 __fastcall LuaSpellSlot_AcceptIndex_FlagIf_DAT_00846960(undefined4 param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  *param_3 = 0;
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    iVar1 = Lua_TypeTagIs3Or4();
    if (iVar1 != 0) {
      lua_tonumber();
      uVar2 = TheTruncateItCalls();
      if ((-1 < (int)uVar2) && (uVar2 < 0x400)) {
        *param_2 = uVar2;
        uVar3 = lua_tostring_Index2adr();
        iVar1 = SStr_CmpNI(&DAT_00846960,uVar3,0x7fffffff);
        if (iVar1 == 0) {
          *param_3 = 1;
        }
        return 1;
      }
    }
  }
  return 0;
}

