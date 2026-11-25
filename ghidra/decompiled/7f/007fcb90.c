
uint __fastcall Lua_lstrlib_singlematch(uint param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *param_2;
  if (bVar1 == 0x25) {
    uVar2 = Lua_lstrlib_match_class();
    return uVar2;
  }
  if (bVar1 != 0x2e) {
    if (bVar1 != 0x5b) {
      return (uint)(bVar1 == param_1);
    }
    uVar2 = Lua_lstrlib_matchbracketclass(param_3 + -1);
    return uVar2;
  }
  return 1;
}

