
void __fastcall ClampInt_MaxOfPairMins(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  if (param_2 < param_1) {
    param_1 = param_2;
  }
  if (param_5 < param_4) {
    param_4 = param_5;
  }
  if (param_4 < param_1) {
    param_4 = param_1;
  }
  ClampIntBetweenXorEnds(param_4);
  return;
}

