
void lparser_localstat(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_18 [5];
  
  iVar2 = 0;
  do {
    iVar4 = iVar2 + 1;
    lparser_checkname(iVar2);
    lparser_new_localvar(iVar2);
    iVar1 = LuaLex_LookaheadIfToken();
    iVar2 = iVar4;
  } while (iVar1 != 0);
  iVar2 = LuaLex_LookaheadIfToken();
  if (iVar2 == 0) {
    local_18[0] = 0;
    uVar3 = 0;
  }
  else {
    uVar3 = lparser_explist1();
  }
  lparser_adjust_assign(uVar3,local_18);
  lparser_adjustlocalvars();
  return;
}

