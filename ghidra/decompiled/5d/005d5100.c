
void __thiscall DynamicObject_C_BindFieldPtrs(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  Object_C_BindLiveAndShadow(param_2,param_3);
  *(int *)(param_1 + 0x110) = param_2 + 0x18;
  iVar1 = FieldBind_ReturnThree();
  *(int *)(param_1 + 0x114) = param_3 + iVar1 * 4;
  return;
}

