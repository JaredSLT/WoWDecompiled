
undefined4 __fastcall FT_Face_SelectCharmapByEncoding(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    return 0x23;
  }
  piVar2 = *(int **)(param_1 + 0x28);
  if (piVar2 != (int *)0x0) {
    piVar1 = piVar2 + *(int *)(param_1 + 0x24);
    while( true ) {
      if (piVar1 <= piVar2) {
        return 6;
      }
      if (*(int *)(*piVar2 + 4) == param_2) break;
      piVar2 = piVar2 + 1;
    }
    *(int *)(param_1 + 0x5c) = *piVar2;
    return 0;
  }
  return 0x26;
}

