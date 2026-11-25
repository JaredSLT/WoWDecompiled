
void __fastcall lparser_localfunc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_18 [20];
  
  uVar2 = 0;
  lparser_checkname(0);
  lparser_new_localvar(uVar2);
  iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 0x24);
  *(int *)(*(int *)(param_1 + 0x30) + 0x24) = iVar1 + 1;
  lparser_init_exp(iVar1);
  lparser_adjustlocalvars();
  lparser_body(0,*(undefined4 *)(param_1 + 4));
  luaK_discharge_kind5to8(local_18);
  return;
}

