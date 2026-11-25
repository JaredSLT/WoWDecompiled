
undefined4 __fastcall CMapDoodad_CreateM2OrReturn0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = M2Scene_CreateModel(param_1,0);
  *(int *)(param_2 + 0x88) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  M2Model_StoreMatrixAtBc(param_2 + 0xcc);
  UnitModel_StoreFields70And78(CommandOpcode_WhenFourthZero,0,0);
  CEffect_StoreTriple1f4(DispatchFourcc_DSE_DSL_DSO_Slot168,param_2,0);
  WEntity_StorePair3bc(Light_AccumDayNightOrObject,param_2);
  CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,1,1);
  if (param_3 != 0) {
    CM2Model_RequireLoadedChildren(1,0);
  }
  return 1;
}

