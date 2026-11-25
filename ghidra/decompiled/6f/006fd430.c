
void __fastcall lparser_constructor(int param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  piVar2 = *(int **)(param_1 + 0x30);
  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar4 = luaK_code_LsField8(0,0,0);
  lparser_init_exp(iVar4);
  lparser_init_exp(0);
  luaK_exp2nextreg();
  lparser_check();
  do {
    LuaLex_LookaheadIfToken();
    if (*(int *)(param_1 + 0x10) == 0x7d) break;
    lparser_closelistfield();
    if (*(int *)(param_1 + 0x10) == 0x5b) {
LAB_006fd4f0:
      lparser_recfield();
    }
    else if (*(int *)(param_1 + 0x10) == 0x116) {
      LuaLex_StoreNextToken();
      if (*(int *)(param_1 + 0x20) == 0x3d) goto LAB_006fd4f0;
      lparser_listfield();
    }
    else {
      lparser_listfield();
    }
    iVar5 = LuaLex_LookaheadIfToken();
  } while ((iVar5 != 0) || (iVar5 = LuaLex_LookaheadIfToken(), iVar5 != 0));
  lparser_check_match(0x7b,uVar3);
  lparser_lastlistfield();
  puVar1 = (uint *)(*(int *)(*piVar2 + 0xc) + iVar4 * 4);
  uVar6 = HalveUntilLe7_OrShift3();
  *puVar1 = (uVar6 & 0x1ff) << 0xf | *puVar1 & 0xff007fff;
  iVar5 = *(int *)(*piVar2 + 0xc);
  uVar6 = *(uint *)(iVar5 + iVar4 * 4);
  iVar7 = Lua_luaO_log2();
  *(uint *)(iVar5 + iVar4 * 4) = ((iVar7 + 1) * 0x40 ^ uVar6) & 0x7fc0 ^ uVar6;
  return;
}

