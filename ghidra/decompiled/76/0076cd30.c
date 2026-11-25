
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall ModelFrame_SetModelObject(int param_1,int param_2)

{
  if (param_2 != 0) {
    CModelRecord_IncRef();
  }
  if (*(int *)(param_1 + 0x318) != 0) {
    M2Model_Release();
  }
  *(int *)(param_1 + 0x318) = param_2;
  if (param_2 != 0) {
    Unit_C_StoreModelField180((float)*(byte *)(param_1 + 200) * _DAT_008026c8);
    UnitModel_StoreFields70And78(FrameScript_PushObject_IfArg0AndField3d4,param_1,0);
    WEntity_StorePair3bc(LightState_Scale3a4ThenAccum324Clear1b0,param_1);
    M2Model_StoreCallbackAndRun(CallSecondArgVfunc9c,param_1);
  }
  CSimpleFrame_OrLayerOrStrataBit(2);
  return;
}

