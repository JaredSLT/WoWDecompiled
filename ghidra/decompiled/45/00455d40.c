
int __fastcall ClampIntBetweenXorEnds(int param_1,int param_2,int param_3)

{
  if ((param_3 - param_2 ^ param_1 - param_2) < 0) {
    return param_2;
  }
  if ((param_1 - param_3 ^ param_1 - param_2) < 0) {
    param_3 = param_1;
  }
  return param_3;
}

