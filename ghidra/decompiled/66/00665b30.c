
void __fastcall AccumulateLen_Mul_0xff_ClampRemain(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  
  *param_4 = 0;
  *param_3 = 0;
  if (param_2 != 0) {
    do {
      uVar1 = (uint)*(byte *)(*param_3 + param_1);
      *param_3 = *param_3 + 1;
      if (uVar1 == 0xff) break;
      *param_4 = *param_4 * 0xff + uVar1;
    } while (*param_3 < param_2);
  }
  if (param_2 - *param_3 <= *param_4) {
    *param_4 = param_2 - *param_3;
    return;
  }
  *param_4 = *param_4;
  return;
}

