
int __fastcall Stride34Array_FindByPlus4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_00c0d5a4 != 0) {
    iVar3 = DAT_00c0d5a4 * 0x34 + DAT_00c0d5a0;
    iVar2 = DAT_00c0d5a4;
    do {
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + -0x34;
      if ((iVar2 < 0) || (iVar1 = iVar3, DAT_00c0d5a4 <= iVar2)) {
        iVar1 = 0;
      }
      if (*(int *)(iVar1 + 4) == param_1) {
        return iVar1;
      }
    } while (iVar2 != 0);
  }
  return 0;
}

