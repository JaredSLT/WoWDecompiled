
undefined4 __fastcall ProcessMapClick(undefined4 param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    iVar1 = lua_isnumber();
    if (iVar1 != 0) {
      fVar2 = (float10)lua_tonumber();
      fVar3 = (float10)lua_tonumber();
      Player_C_BuildWorldMapOverlay_ByAreaMode((float)fVar2,(float)fVar3);
      return 0;
    }
  }
  luaL_error(param_1,s_Usage__ProcessMapClick_x__y__00845438);
  return 0;
}

