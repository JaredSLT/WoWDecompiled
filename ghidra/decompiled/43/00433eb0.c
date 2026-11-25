
int __fastcall IndexOfZero_Field88_stride3(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x88)) {
    piVar2 = *(int **)(param_1 + 0x8c);
    do {
      if (*piVar2 == 0) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 3;
    } while (iVar1 < *(int *)(param_1 + 0x88));
  }
  return -1;
}

