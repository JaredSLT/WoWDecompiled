
void __fastcall Code_8bd133c0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0xffffffff;
  puVar2 = (undefined4 *)(param_1 + 0x58);
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(int *)(param_1 + 0x26c) = *(int *)(param_1 + 0x26c) + 1;
  return;
}

