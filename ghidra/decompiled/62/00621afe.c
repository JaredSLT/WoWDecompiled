
int __fastcall FindIndex_DAT_0080d7a0_OrMinus1(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if ((param_1 < 0x1f) && (param_2 < 0x57)) {
    iVar1 = 0;
    if (0 < *(int *)(&DAT_0080d7a0 + param_1 * 0x14)) {
      piVar2 = (int *)(&PTR_DAT_0080d7a4)[param_1 * 5];
      do {
        if (*piVar2 == param_2) {
          return iVar1;
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar1 < *(int *)(&DAT_0080d7a0 + param_1 * 0x14));
    }
  }
  return -1;
}

