
void __fastcall zlib_tr_init(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  
  puVar1 = (undefined2 *)(param_1 + 0x8c);
  puVar2 = (undefined2 *)(param_1 + 0x980);
  puVar3 = (undefined2 *)(param_1 + 0xa74);
  *(undefined2 **)(param_1 + 0xb10) = puVar1;
  *(undefined ***)(param_1 + 0xb18) = &PTR_DAT_00874838;
  *(undefined2 **)(param_1 + 0xb1c) = puVar2;
  *(undefined ***)(param_1 + 0xb24) = &PTR_DAT_0087484c;
  *(undefined2 **)(param_1 + 0xb28) = puVar3;
  *(undefined **)(param_1 + 0xb30) = &DAT_00874860;
  *(undefined2 *)(param_1 + 0x16b0) = 0;
  *(undefined4 *)(param_1 + 0x16b4) = 0;
  *(undefined4 *)(param_1 + 0x16ac) = 8;
  iVar4 = 0x11e;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = 0x1e;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = 0x13;
  do {
    *puVar3 = 0;
    puVar3 = puVar3 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(undefined4 *)(param_1 + 0x16a4) = 0;
  *(undefined4 *)(param_1 + 0x16a0) = 0;
  *(undefined4 *)(param_1 + 0x16a8) = 0;
  *(undefined4 *)(param_1 + 0x1698) = 0;
  *(undefined2 *)(param_1 + 0x48c) = 1;
  return;
}

