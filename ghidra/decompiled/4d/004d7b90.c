
int Cmp_c0d92c_IdNeg1_ThenNameOff0c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)*param_1;
  iVar3 = *(int *)*param_2;
  if (iVar2 != iVar3) {
    if ((iVar2 == -1) || (iVar3 == -1)) {
      return (uint)(iVar3 == -1) * 2 + -1;
    }
    iVar1 = ((int *)*param_1)[9];
    if (iVar1 != ((int *)*param_2)[9]) {
      return (uint)(iVar1 != 0) * 2 + -1;
    }
    if ((iVar2 < 0) || (DAT_00c0d930 < iVar2)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(DAT_00c0d92c + iVar2 * 4);
    }
    if ((iVar3 < 0) || (DAT_00c0d930 < iVar3)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(DAT_00c0d92c + iVar3 * 4);
    }
    if ((iVar2 != 0) && (iVar3 != 0)) {
      iVar2 = SStr_CmpNI(*(undefined4 *)(iVar2 + 0xc + DAT_00c0e080 * 4),
                           *(undefined4 *)(iVar3 + 0xc + DAT_00c0e080 * 4),0x7fffffff);
      return iVar2;
    }
  }
  return 0;
}

