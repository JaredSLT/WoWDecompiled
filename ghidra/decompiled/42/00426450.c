
void __fastcall EventReg_Dtor_SweepThenBaseVt(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00801404;
  EventReg_SweepAndMaybeFreeTable();
  *param_1 = &PTR_FUN_0080131c;
  return;
}

