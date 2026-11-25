
void __thiscall M2Model_StoreCallbackAndRun(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  CM2Model_InvokeReadyCallbackChain();
  return;
}

