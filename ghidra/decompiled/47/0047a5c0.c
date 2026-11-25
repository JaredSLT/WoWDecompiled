
void __thiscall CharComponent_ReleaseTexRangeFromIndex(int param_1,int param_2)

{
  int *piVar1;
  
  if (1 < param_2) {
    piVar1 = (int *)(param_1 + 0x2e8 + param_2 * 4);
    param_2 = param_2 + -1;
    do {
      if (*piVar1 != 0) {
        CACHEENTRY_ReleaseWhenRefBcHitsZero();
        *piVar1 = 0;
      }
      piVar1[8] = 0;
      if (piVar1[0x10] != 0) {
        CACHEENTRY_ReleaseWhenRefBcHitsZero();
        piVar1[0x10] = 0;
      }
      piVar1[0x18] = 0;
      piVar1 = piVar1 + -1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

