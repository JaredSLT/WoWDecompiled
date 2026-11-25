
void __thiscall CGxDevice_CopyMatrixF50(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0xf50);
  param_2 = param_2 - (int)puVar1;
  iVar2 = 8;
  do {
    *(undefined4 *)(param_2 + (int)puVar1) = *puVar1;
    *(undefined4 *)(param_2 + 4 + (int)puVar1) = puVar1[1];
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

