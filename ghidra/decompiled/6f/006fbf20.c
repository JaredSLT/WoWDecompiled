
void __fastcall ldebug_funcinfo(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = *(int *)(param_2 + 8);
  if (*(char *)(iVar1 + 6) != '\0') {
    *(undefined **)(param_1 + 0x10) = &DAT_00871bf8;
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    *(undefined **)(param_1 + 0xc) = &DAT_0084faf4;
    luaO_chunkid(0x3c);
    return;
  }
  *(int *)(param_1 + 0x10) = *(int *)(*(int *)(iVar1 + 0xc) + 0x20) + 0x10;
  iVar1 = *(int *)(*(int *)(iVar1 + 0xc) + 0x3c);
  *(int *)(param_1 + 0x1c) = iVar1;
  puVar2 = &DAT_00865cac;
  if (iVar1 != 0) {
    puVar2 = &DAT_00871bf4;
  }
  *(undefined **)(param_1 + 0xc) = puVar2;
  luaO_chunkid(0x3c);
  return;
}

