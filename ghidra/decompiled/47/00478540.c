
int __fastcall C0df78_LookupPositiveCount(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = 1;
  if (0 < DAT_00c0df7c) {
    piVar2 = (int *)(DAT_00c0df78 + 8);
    while( true ) {
      if (((iVar3 < 0) || (DAT_00c0df7c <= iVar3)) || (piVar2 == (int *)&DAT_00000008)) {
        return 1;
      }
      if (((*param_1 == piVar2[-1]) && (param_1[1] == *piVar2)) && (param_1[7] == piVar2[1])) break;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 6;
      if (DAT_00c0df7c <= iVar3) {
        return iVar1;
      }
    }
    if (0 < piVar2[2]) {
      iVar1 = piVar2[2];
    }
  }
  return iVar1;
}

