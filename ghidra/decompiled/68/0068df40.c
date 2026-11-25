
void __thiscall CopySixDwords_FromChild44_ThenOverwrite2And5(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0x1c) + 0x44);
  puVar3 = param_2;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_2[2] = *(undefined4 *)(param_1 + 4);
  param_2[5] = *(undefined4 *)(param_1 + 8);
  return;
}

