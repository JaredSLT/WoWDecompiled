
void __fastcall lparser_whilestat(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_1e8 [110];
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar1 = *(int **)(param_1 + 0x30);
  local_30 = param_2;
  local_2c = param_1;
  LuaLex_Lookahead();
  local_28 = luaK_jump();
  local_8 = luaK_getlabel();
  lparser_subexpr_LimitNeg1();
  if (local_20 == 4) {
    local_20 = 2;
  }
  local_24 = *(undefined4 *)(param_1 + 4);
  luaK_goiffalse_kinds_1_2_3_9();
  luaK_ConcatJump_FixjumpTail_OrStore(piVar1[8]);
  iVar3 = piVar1[6] - local_8;
  piVar1[8] = -1;
  local_c = iVar3;
  if (100 < iVar3) {
    LuaLex_ErrorForCurrentToken();
  }
  iVar5 = iVar3;
  if (0 < iVar3) {
    puVar2 = (undefined4 *)(*(int *)(*piVar1 + 0xc) + local_8 * 4);
    puVar4 = local_1e8;
    for (; iVar5 = local_c, iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  piVar1[6] = local_8;
  lparser_enterblock(1);
  lparser_check();
  local_c = luaK_getlabel();
  lparser_block();
  luaK_patchtohere();
  if (local_14 != -1) {
    local_14 = local_14 + (piVar1[6] - local_8);
  }
  if (local_10 != -1) {
    local_10 = local_10 + (piVar1[6] - local_8);
  }
  local_8 = 0;
  if (0 < iVar5) {
    do {
      luaK_code(local_24);
      local_8 = local_8 + 1;
    } while (local_8 < iVar5);
  }
  lparser_check_match(0x115,local_30);
  lparser_leaveblock();
  luaK_patchlist(local_c);
  luaK_patchtohere();
  return;
}

