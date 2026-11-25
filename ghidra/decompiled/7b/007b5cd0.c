
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall M2Model_SetFloat188OrZero(int param_1,float param_2)

{
  *(float *)(param_1 + 0x188) = param_2;
  if (ABS(param_2) < _DAT_0081d830) {
    *(undefined4 *)(param_1 + 0x188) = 0;
  }
  return;
}

