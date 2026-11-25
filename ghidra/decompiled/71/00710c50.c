
void __thiscall M2Model_StoreField1d8Or50(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x1cc) != 0) {
    *(undefined4 *)(param_1 + 0x1d8) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x50) = param_2;
  return;
}

