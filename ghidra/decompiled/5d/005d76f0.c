
void __thiscall Container_C_BindFields(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  Item_C_BindFields(param_2,param_3);
  *(int *)(param_1 + 0x348) = param_2 + 0xc0;
  iVar1 = FieldBind_ReturnThreePlus20();
  *(int *)(param_1 + 0x34c) = param_3 + iVar1 * 4;
  return;
}

