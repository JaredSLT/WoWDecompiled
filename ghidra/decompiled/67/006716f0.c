
void __fastcall ModelSlot88_ReleaseThenStoreIncRef(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x88) != 0) {
    WEntity_StorePair3bc(0,0);
    M2Model_Release();
  }
  *(int *)(param_1 + 0x88) = param_2;
  if (param_2 != 0) {
    WEntity_StorePair3bc(Light_AccumDayNightOrObject,param_1);
    CModelRecord_IncRef();
    return;
  }
  return;
}

