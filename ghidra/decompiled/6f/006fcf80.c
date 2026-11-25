
void __fastcall lparser_leaveblock(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = *puVar1;
  lparser_removevars();
  if (puVar1[3] != 0) {
    luaK_code_LsField8(puVar1[2],0,0);
  }
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x34);
  luaK_patchtohere();
  return;
}

