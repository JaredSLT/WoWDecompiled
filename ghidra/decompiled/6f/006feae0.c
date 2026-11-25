
void __fastcall lparser_retstat(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  int local_18;
  int local_14;
  
  piVar2 = *(int **)(param_1 + 0x30);
  LuaLex_Lookahead();
  iVar3 = lparser_block_follow();
  if ((iVar3 == 0) && (extraout_ECX != 0x3b)) {
    iVar4 = lparser_explist1();
    if (local_18 == 0xc) {
      luaK_setcallreturns(0xffffffff);
      if (iVar4 == 1) {
        puVar1 = (uint *)(*(int *)(*piVar2 + 0xc) + local_14 * 4);
        *puVar1 = *puVar1 & 0xffffffda | 0x1a;
      }
      iVar3 = piVar2[0xd];
      iVar4 = -1;
    }
    else if (iVar4 == 1) {
      iVar3 = luaK_exp2anyreg();
    }
    else {
      luaK_exp2nextreg();
      iVar3 = piVar2[0xd];
    }
  }
  else {
    iVar4 = 0;
    iVar3 = 0;
  }
  luaK_code_LsField8(iVar3,iVar4 + 1,0);
  return;
}

