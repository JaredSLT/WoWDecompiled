
void __fastcall Lua_f_parser_UndumpOrYParser(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x24) <= *(uint *)(*(int *)(param_1 + 0x10) + 0x28)) {
    lgc_SweepUdataCheckSizesCallGCTM();
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    uVar2 = luaY_parser(param_2 + 4);
  }
  else {
    uVar2 = luaU_undump(param_2 + 4);
  }
  iVar3 = luaF_newLclosure(param_1 + 0x40);
  *(undefined4 *)(iVar3 + 0xc) = uVar2;
  puVar1 = *(undefined4 **)(param_1 + 8);
  *puVar1 = 6;
  uVar2 = DAT_00ceeac0;
  puVar1[2] = iVar3;
  puVar1[1] = uVar2;
  if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 8) < 0x11) {
    luaD_growstack();
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
  return;
}

