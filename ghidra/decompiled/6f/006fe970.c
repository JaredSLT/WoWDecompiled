
void __fastcall lparser_assignment(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_30 [5];
  undefined1 local_1c [20];
  int *local_8;
  
  local_8 = (int *)(param_2 + 4);
  if ((*local_8 < 5) || (8 < *local_8)) {
    LuaLex_ErrorForCurrentToken();
  }
  iVar1 = LuaLex_LookaheadIfToken();
  if (iVar1 == 0) {
    lparser_check();
    iVar1 = lparser_explist1();
    if (iVar1 == param_3) {
      luaK_setcallreturns(1);
      luaK_discharge_kind5to8(local_1c);
      return;
    }
    lparser_adjust_assign(iVar1,local_1c);
    if (param_3 < iVar1) {
      *(int *)(*(int *)(param_1 + 0x30) + 0x24) =
           *(int *)(*(int *)(param_1 + 0x30) + 0x24) + (param_3 - iVar1);
    }
  }
  else {
    lparser_primaryexp();
    if (local_30[0] == 5) {
      luaK_RetargetIndexedToReg(local_30);
    }
    lparser_assignment(param_3 + 1);
  }
  lparser_init_exp(*(int *)(*(int *)(param_1 + 0x30) + 0x24) + -1);
  luaK_discharge_kind5to8(local_1c);
  return;
}

