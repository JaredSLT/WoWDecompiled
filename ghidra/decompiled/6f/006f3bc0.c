
void __fastcall luaH_getnum_CopyFourAdvanceTop(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)luaH_getnum();
  puVar1 = *(undefined4 **)(param_1 + 8);
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  if (puVar2[1] == 0) {
    puVar1[1] = DAT_00ceeac0;
  }
  else if (DAT_00ceeac4 != 0) {
    DAT_00ceeac0 = puVar2[1];
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
    return;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
  return;
}

