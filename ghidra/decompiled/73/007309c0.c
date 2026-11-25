
void __thiscall LCDWidget_SetSizeAndNotify(int *param_1,int *param_2)

{
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  (**(code **)(*param_1 + 0x4c))(param_1 + 1);
  return;
}

