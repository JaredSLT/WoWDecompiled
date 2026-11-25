
void __fastcall SetFlag3_WalkList14UntilIndex(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    while (param_2 < piVar1[2]) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    piVar1[3] = 1;
  }
  return;
}

