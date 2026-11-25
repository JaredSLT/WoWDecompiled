
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall SetGamma(undefined4 param_1)

{
  int iVar1;
  float10 fVar2;
  undefined1 local_1c [16];
  double local_c;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetGamma_value__008424cc);
    return 0;
  }
  StormHashC4edb0_FindEqualName();
  fVar2 = (float10)lua_tonumber();
  local_c = (double)((float10)_DAT_008015b8 - fVar2);
  SStr_PrintfVaStack(local_1c,0x10,&DAT_00835160,local_c);
  ConsoleVar_Set(local_1c,1,0,0,1);
  return 0;
}

