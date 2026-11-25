
void __thiscall ObjectMgr_PlayerFieldsAt2f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  Unit_C_BindFieldView(param_2,param_3);
  *(int *)(param_1 + 0xe68) = param_2 + 0x2f0;
  iVar1 = FieldBind_ReturnThreePlusA7();
  *(int *)(param_1 + 0xe6c) = param_3 + iVar1 * 4;
  return;
}

