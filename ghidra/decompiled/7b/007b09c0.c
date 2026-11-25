
void __thiscall Lightning_SetSlotPair(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + param_2 * 4);
  *(undefined4 *)(iVar1 + 0x68) = param_3;
  *(undefined4 *)(iVar1 + 0x6c) = param_4;
  return;
}

