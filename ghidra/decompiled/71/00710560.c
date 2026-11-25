
void __fastcall CM2Model_InvokeReadyCallbackChain(int param_1)

{
  int iVar1;
  
  iVar1 = CM2Model_RequireLoadedChildren(0,1);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    if (*(code **)(param_1 + 0x24) != (code *)0x0) {
      (**(code **)(param_1 + 0x24))();
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    param_1 = *(int *)(param_1 + 0x1cc);
    if (param_1 == 0) break;
    iVar1 = CM2Model_RequireLoadedChildren(0,1);
  }
  return;
}

