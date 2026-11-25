
void __thiscall UnitVis_SetModelAtD8(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0xd8)) {
    if (param_2 != 0) {
      CModelRecord_IncRef();
    }
    if (*(int *)(param_1 + 0xd8) != 0) {
      M2Model_StoreCallbackAndRun(0,0);
      M2Model_Release();
    }
    *(int *)(param_1 + 0xd8) = param_2;
    if (param_2 != 0) {
      M2Model_StoreCallbackAndRun(IfNonNull_Vcall34,param_1);
    }
    if ((*(int *)(param_1 + 0xe0) != 0) && (*(int *)(param_1 + 0xdc) == 0)) {
      ModelSlot88_ReleaseThenStoreIncRef();
    }
  }
  return;
}

