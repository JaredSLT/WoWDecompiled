
undefined4 __fastcall CastSpellByName(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = Lua_TypeTagIs3Or4();
  uVar2 = CONCAT44(DAT_00b4e2dc,DAT_00b4e2d8);
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__CastSpellByName_name____o_00846adc);
    return 0;
  }
  iVar1 = FrameScript_CoerceEnabled(0);
  if (iVar1 != 0) {
    uVar2 = TheActivePlayerGetter();
  }
  lua_tostring_Index2adr();
  iVar1 = SpellQuery_SplitChrR_CutCodepoint29_ThenFind();
  if (-1 < iVar1) {
    SpellBook_CastSlot(uVar2);
  }
  return 0;
}

