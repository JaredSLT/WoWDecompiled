
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall SetCharacterSelectFacing(undefined4 param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetCharacterSelectFacing__00838814);
    return 0;
  }
  fVar2 = (float10)lua_tonumber();
  M2Model_BuildUnitXformIfScene38((float)(fVar2 * (float10)_DAT_007ffaac));
  return 1;
}

