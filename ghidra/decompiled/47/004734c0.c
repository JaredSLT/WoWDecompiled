
/* re-ui.md: DeleteCharacter is this address */

undefined4 __fastcall DeleteCharacter(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__DeleteCharacter_index__008387b8);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  iVar1 = iVar1 + -1;
  if ((-1 < iVar1) && (iVar1 < DAT_00b42140)) {
    DeleteCharacter_ShowCancel(*(undefined4 *)(iVar1 * 0x120 + DAT_00b42144),
                 *(undefined4 *)(iVar1 * 0x120 + 4 + DAT_00b42144));
  }
  return 0;
}

