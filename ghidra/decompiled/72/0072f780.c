
void __thiscall LCDText_SetPointSize(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int local_40 [15];
  
  piVar2 = local_40;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  GetObjectA((HANDLE)param_1[0x4d],0x3c,local_40);
  local_40[0] = MulDiv(param_2,0x60,0x48);
  local_40[0] = -local_40[0];
  (**(code **)(*param_1 + 0x6c))(local_40);
  return;
}

