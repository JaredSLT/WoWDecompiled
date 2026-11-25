
void __thiscall StoreFields1024_SetEvent(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x1024) = param_2;
  *(undefined4 *)(param_1 + 0x1028) = param_3;
  Import_SetEvent_2();
  return;
}

