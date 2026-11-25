
void __fastcall UnitModel_StoreAnimGuids(int param_1)

{
  UnitModel_StoreFields70And78(Unit_C_OnAnimFinished,**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
  CEffect_StoreTriple1f4(Unit_C_DispatchAnimEvent,**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
  return;
}

