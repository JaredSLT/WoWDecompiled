
void __thiscall CGxDevice_CopyMatrixAtIndex1ac0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x1ac0) * 0x40 + 0x1ac8 + param_1);
  iVar2 = 8;
  do {
    *param_2 = *puVar1;
    param_2[1] = puVar1[1];
    param_2 = param_2 + 2;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

