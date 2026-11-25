
int * __fastcall C0df28_FindRowByTriple(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = DAT_00c0df28;
  if (0 < DAT_00c0df2c) {
    do {
      if (iVar2 < 0) {
        return (int *)0x0;
      }
      if (DAT_00c0df2c <= iVar2) {
        return (int *)0x0;
      }
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
      if (((*param_1 == *piVar1) && (param_1[1] == piVar1[1])) && (param_1[6] == piVar1[2])) {
        return piVar1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 10;
    } while (iVar2 < DAT_00c0df2c);
  }
  return (int *)0x0;
}

