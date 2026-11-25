
void __thiscall GameTime_StoreMinSecFromSeconds(int *param_1,int param_2)

{
  param_1[1] = param_2 / 0x3c;
  *param_1 = param_2 % 0x3c;
  return;
}

