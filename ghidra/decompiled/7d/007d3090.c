
undefined4 __thiscall Face_BsearchRec16OrZero(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  param_3[1] = 0;
  if (*(int *)(param_1 + 0x1e4) != 0) {
    Rec16_BsearchHiLo_CopyPair(param_2,param_3);
  }
  return 0;
}

