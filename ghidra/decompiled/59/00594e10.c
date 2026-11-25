
void Field3c_StoreAndSetByte2IfChanged(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x3c) != param_2) {
    *(int *)(param_1 + 0x3c) = param_2;
    *(undefined1 *)(param_1 + 2) = 1;
  }
  return;
}

