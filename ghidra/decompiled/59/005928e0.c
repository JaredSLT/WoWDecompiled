
void __thiscall CGxDevice_CopyMatrixFromSlotFd0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_2 * 0x118 + 0xfd0 + param_1);
  piVar1 = piVar1 + *piVar1 * 0x10 + 2;
  iVar2 = 8;
  do {
    *param_3 = *piVar1;
    param_3[1] = piVar1[1];
    param_3 = param_3 + 2;
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

