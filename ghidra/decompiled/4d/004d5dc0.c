
int Cmp_c0dd50_NameOff4c_IfField1Set(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  param_2 = (int *)*param_2;
  iVar2 = ((int *)*param_1)[1];
  if (iVar2 != 0) {
    if (param_2[1] != 0) {
      iVar2 = *(int *)*param_1;
      if ((iVar2 < 0) || (DAT_00c0dd54 < iVar2)) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(DAT_00c0dd50 + iVar2 * 4);
      }
      iVar1 = *param_2;
      if ((iVar1 < 0) || (DAT_00c0dd54 < iVar1)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(DAT_00c0dd50 + iVar1 * 4);
      }
      if (iVar4 == 0) {
        if (iVar3 == 0) {
          return (uint)(iVar2 < iVar1) * 2 + -1;
        }
      }
      else if (iVar3 != 0) {
        iVar2 = SStr_CmpNI(*(undefined4 *)(iVar4 + 0x4c + DAT_00c0e080 * 4),
                             *(undefined4 *)(iVar3 + 0x4c + DAT_00c0e080 * 4),0x7fffffff);
        return iVar2;
      }
      return (uint)(iVar4 == 0) * 2 + -1;
    }
    if (iVar2 != 0) goto LAB_004d5e60;
  }
  if (param_2[1] == 0) {
    return 0;
  }
LAB_004d5e60:
  return (uint)(iVar2 == 0) * 2 + -1;
}

