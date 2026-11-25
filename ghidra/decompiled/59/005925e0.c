
void __thiscall CGxDevice_StoreMatrixF50(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (param_1 + 0xf50) - (int)param_2;
  iVar2 = 8;
  do {
    *(undefined4 *)(iVar1 + (int)param_2) = *param_2;
    *(undefined4 *)(iVar1 + 4 + (int)param_2) = param_2[1];
    param_2 = param_2 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

