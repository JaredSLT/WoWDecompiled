
void __fastcall lparser_forlist(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x24);
  local_c = param_2;
  lparser_new_localvarstr(0);
  lparser_new_localvarstr(1);
  lparser_new_localvar(2);
  iVar1 = LuaLex_LookaheadIfToken();
  iVar4 = 3;
  while (iVar1 != 0) {
    iVar3 = iVar4 + 1;
    lparser_checkname(iVar4);
    lparser_new_localvar(iVar4);
    iVar1 = LuaLex_LookaheadIfToken();
    iVar4 = iVar3;
  }
  lparser_check();
  local_c = *(undefined4 *)(param_1 + 4);
  puVar5 = local_20;
  uVar2 = lparser_explist1(puVar5);
  lparser_adjust_assign(uVar2,puVar5);
  luaK_checkstack();
  luaK_code_LsField8_39(local_8,0x1fffe);
  lparser_forbody(local_c,iVar4,0);
  return;
}

