
void __thiscall LCDObject_StoreXYCallVirt0C(int *param_1,int param_2,int param_3)

{
  param_1[3] = param_2;
  param_1[4] = param_3;
  (**(code **)(*param_1 + 0xc))(param_2,param_3);
  return;
}

