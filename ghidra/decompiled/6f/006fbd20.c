
void __fastcall ldebug_info_tailcall(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  *(undefined1 **)(param_2 + 8) = &DAT_00882748;
  *(undefined1 **)(param_2 + 4) = &DAT_00882748;
  *(undefined **)(param_2 + 0xc) = &DAT_00871bdc;
  *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1c) = 0xffffffff;
  *(char **)(param_2 + 0x10) = s___tail_call__00871be4;
  luaO_chunkid(0x3c);
  *(undefined4 *)(param_2 + 0x18) = 0;
  puVar1 = *(undefined4 **)(param_1 + 8);
  *puVar1 = 0;
  puVar1[1] = DAT_00ceeac0;
  return;
}

