
int * __fastcall luaH_getnum(int param_1,int param_2)

{
  int *piVar1;
  
  if ((0 < param_2) && (param_2 <= *(int *)(param_1 + 0x1c))) {
    return (int *)(*(int *)(param_1 + 0xc) + -0x10 + param_2 * 0x10);
  }
  piVar1 = (int *)Bias8015b8_Stride28Slot((double)param_2);
  while ((*piVar1 != 3 || (*(double *)(piVar1 + 2) != (double)param_2))) {
    piVar1 = (int *)piVar1[8];
    if (piVar1 == (int *)0x0) {
      return (int *)&DAT_00811bc0;
    }
  }
  return piVar1 + 4;
}

