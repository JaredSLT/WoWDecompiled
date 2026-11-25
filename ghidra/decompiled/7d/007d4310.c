
void __fastcall TTGlyph_AddDeltaToPointPairs(uint param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  
  if ((param_3 != 0) && (uVar1 = 0, param_1 != 0)) {
    do {
      piVar2 = (int *)(param_2 + uVar1 * 8);
      *piVar2 = *piVar2 + param_3;
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_1);
  }
  if ((param_4 != 0) && (param_1 != 0)) {
    piVar2 = (int *)(param_2 + 4);
    do {
      *piVar2 = *piVar2 + param_4;
      piVar2 = piVar2 + 2;
      param_1 = param_1 - 1;
    } while (param_1 != 0);
  }
  return;
}

