
void __thiscall CSimpleStatusBar_StoreMinMax(int *param_1,float param_2,float param_3)

{
  uint uVar1;
  
  if (param_3 < param_2) {
    param_2 = param_3;
  }
  param_1[0xc6] = (int)param_2;
  param_1[199] = (int)param_3;
  uVar1 = param_1[0xc5];
  param_1[0xc5] = uVar1 | 3;
  if ((uVar1 & 4) != 0) {
    param_1[0xc5] = uVar1 & 0xfffffffb | 3;
    (**(code **)(*param_1 + 0x90))(param_1[200]);
  }
  return;
}

