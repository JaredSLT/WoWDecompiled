
void __thiscall M2Model_StoreMatrix13cApply(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    if (param_2 != (undefined4 *)0x0) {
      iVar1 = (param_1 + 0x13c) - (int)param_2;
      iVar2 = 8;
      do {
        *(undefined4 *)(iVar1 + (int)param_2) = *param_2;
        *(undefined4 *)(iVar1 + 4 + (int)param_2) = param_2[1];
        param_2 = param_2 + 2;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      M2Model_ApplyXformAt17c(param_1 + 0x13c);
      return;
    }
    M2Model_ApplyXformAt17c(0);
  }
  return;
}

