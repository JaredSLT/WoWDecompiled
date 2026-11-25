
void __fastcall luaV_gettable_ReplaceSlot(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)luaV_gettable(*(int *)(param_1 + 8) + -0x10,0);
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar1 + -0x10) = *puVar2;
  *(undefined4 *)(iVar1 + -0xc) = puVar2[1];
  *(undefined4 *)(iVar1 + -8) = puVar2[2];
  *(undefined4 *)(iVar1 + -4) = puVar2[3];
  if (puVar2[1] == 0) {
    *(int *)(iVar1 + -0xc) = DAT_00ceeac0;
  }
  else if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = puVar2[1];
    return;
  }
  return;
}

