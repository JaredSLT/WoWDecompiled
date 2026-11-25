
void __fastcall lparser_parlist(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = 0;
  iVar3 = 0;
  if (*(int *)(param_1 + 0x10) == 0x29) {
LAB_006fda98:
    lparser_parlist_finish(uVar2);
    return;
  }
  do {
    if (*(int *)(param_1 + 0x10) == 0x116) {
      iVar4 = iVar3 + 1;
      lparser_checkname(iVar3);
      lparser_new_localvar(iVar3);
    }
    else {
      if (*(int *)(param_1 + 0x10) == 0x118) {
        uVar2 = 1;
        LuaLex_Lookahead();
        goto LAB_006fda98;
      }
      LuaLex_ErrorForCurrentToken();
      iVar4 = iVar3;
    }
    iVar1 = LuaLex_LookaheadIfToken();
    iVar3 = iVar4;
    if (iVar1 == 0) {
      lparser_parlist_finish(0);
      return;
    }
  } while( true );
}

