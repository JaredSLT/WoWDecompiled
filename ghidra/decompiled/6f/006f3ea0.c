
void __fastcall luaV_settable_NilIndexPop(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  puVar2 = (undefined4 *)luaV_settable_tableindexisnil(iVar1 + -0x20);
  *puVar2 = *(undefined4 *)(iVar1 + -0x10);
  puVar2[1] = *(undefined4 *)(iVar1 + -0xc);
  puVar2[2] = *(undefined4 *)(iVar1 + -8);
  puVar2[3] = *(undefined4 *)(iVar1 + -4);
  if ((*(int *)(iVar1 + -0xc) != 0) && (DAT_00ceeac4 != 0)) {
    DAT_00ceeac0 = *(int *)(iVar1 + -0xc);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x20;
  return;
}

