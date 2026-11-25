
undefined4 __fastcall GetTradeSkillItemLink(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_120 [256];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uStack_14 = param_1;
  iVar3 = lua_isnumber();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__GetTradeSkillItemLink_ind_0084e5a8);
  }
  else {
    lua_tonumber();
    iVar3 = TheTruncateItCalls();
    if ((((iVar3 - 1U < DAT_00bde04c) &&
         (piVar1 = *(int **)(DAT_00bddfc0 + (iVar3 - 1U) * 4), piVar1 != (int *)0x0)) &&
        (iVar3 = *piVar1, -1 < iVar3)) &&
       ((iVar3 <= DAT_00c0d78c && (iVar3 = *(int *)(DAT_00c0d788 + iVar3 * 4), iVar3 != 0)))) {
      uVar2 = *(undefined4 *)(iVar3 + 0x19c);
      uStack_20 = 0;
      uStack_1c = 0;
      iVar3 = ItemStats_GetOrQuery(uVar2,&uStack_20,0,0,0);
      if (iVar3 != 0) {
        ITEM_SUFFIX_TEMPLATE(uVar2,0);
        FormatItemLink(0,0,0,auStack_120);
        Lua_PushCStringOrNil();
        return 1;
      }
    }
  }
  return 0;
}

