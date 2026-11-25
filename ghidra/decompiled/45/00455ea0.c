
void __fastcall MaxAbsSpan_MaxOfPairMaxes(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  if (param_2 < param_1) {
    param_2 = param_1;
  }
  if (param_5 < param_4) {
    param_5 = param_4;
  }
  if (param_5 < param_2) {
    param_5 = param_2;
  }
  ReturnMaxAbsSpanOfThreeInts(param_5);
  return;
}

