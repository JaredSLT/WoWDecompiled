
void __thiscall CGxDevice_StorePtr27ecIfDirty(int param_1,int param_2)

{
  if ((*(char *)(param_2 + 0x1e) != '\0') || (*(int *)(param_1 + 0x27ec) != param_2)) {
    *(undefined1 *)(param_2 + 0x1e) = 0;
    *(undefined4 *)(param_1 + 0x27f0) = 1;
    *(int *)(param_1 + 0x27ec) = param_2;
  }
  return;
}

