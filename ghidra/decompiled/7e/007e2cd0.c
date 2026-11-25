
void __fastcall FT_af_latin_SortIntsAsc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 1;
  iVar4 = iVar3;
  if (1 < param_1) {
joined_r0x007e2ce5:
    do {
      if (1 < iVar3) {
        iVar1 = *(int *)(param_2 + iVar3 * 4);
        iVar2 = *(int *)(param_2 + -4 + iVar3 * 4);
        if (iVar1 <= iVar2) {
          *(int *)(param_2 + iVar3 * 4) = iVar2;
          *(int *)(param_2 + -4 + iVar3 * 4) = iVar1;
          iVar3 = iVar3 + -1;
          goto joined_r0x007e2ce5;
        }
      }
      iVar3 = iVar4 + 1;
      iVar4 = iVar3;
    } while (iVar3 < param_1);
  }
  return;
}

