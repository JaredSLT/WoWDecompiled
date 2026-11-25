
void __fastcall luaF_close(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x50);
  while ((puVar1 != (undefined4 *)0x0 && (puVar2 = (undefined4 *)puVar1[2], param_2 <= puVar2))) {
    puVar1[4] = *puVar2;
    puVar1[5] = puVar2[1];
    puVar1[6] = puVar2[2];
    puVar1[7] = puVar2[3];
    if ((puVar2[1] != 0) && (DAT_00ceeac4 != 0)) {
      DAT_00ceeac0 = puVar2[1];
    }
    puVar1[2] = puVar1 + 4;
    *(undefined4 *)(param_1 + 0x50) = *puVar1;
    luaC_link(10);
    puVar1 = *(undefined4 **)(param_1 + 0x50);
  }
  return;
}

