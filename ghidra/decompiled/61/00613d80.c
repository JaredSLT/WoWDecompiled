
void __thiscall UnitVis_SetModelAtDc(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0xdc)) {
    if (param_2 != 0) {
      CModelRecord_IncRef();
    }
    if (*(int *)(param_1 + 0xdc) != 0) {
      M2Model_StoreCallbackAndRun(0,0);
      M2Model_Release();
    }
    *(int *)(param_1 + 0xdc) = param_2;
    if (param_2 == 0) {
      UnitVis_CopySixAtC0AndRebuild();
    }
    else {
      M2Model_StoreCallbackAndRun(IfNonNull_Vcall34,param_1);
    }
    if (*(int *)(param_1 + 0xe0) != 0) {
      ModelSlot88_ReleaseThenStoreIncRef();
    }
  }
  return;
}

