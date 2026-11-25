
int CompareC0db90_EqualId_LocaleStr13_else10(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  
  piVar1 = (int *)*param_1;
  piVar2 = (int *)*param_2;
  iVar6 = *piVar1;
  iVar3 = *piVar2;
  uVar7 = 0;
  if (iVar6 != iVar3) {
    return (uint)(iVar3 < iVar6) * 2 + -1;
  }
  piVar10 = (int *)0x0;
  piVar9 = (int *)0x0;
  param_1 = (int *)0x0;
  if (DAT_00c0db94 != 0) {
    param_2 = DAT_00c0db90;
    do {
      if (((int)uVar7 < 0) || (piVar4 = param_2, (int)DAT_00c0db94 <= (int)uVar7)) {
        piVar4 = (int *)0x0;
      }
      if (((*piVar4 == iVar6) && (piVar10 = param_1, piVar4[1] == piVar1[1])) &&
         (piVar9 = piVar4, param_1 != (int *)0x0)) break;
      if (((*piVar4 == iVar3) && (piVar4[1] == piVar2[1])) &&
         (piVar10 = piVar4, param_1 = piVar4, piVar9 != (int *)0x0)) goto LAB_004fd5e9;
      uVar7 = uVar7 + 1;
      param_2 = param_2 + 0x1d;
    } while (uVar7 < DAT_00c0db94);
    piVar4 = piVar10;
    if (piVar9 != (int *)0x0) {
LAB_004fd5e9:
      if (piVar4 != (int *)0x0) {
        pcVar8 = (char *)piVar9[DAT_00c0e080 + 0x13];
        if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
          pcVar8 = (char *)piVar9[DAT_00c0e080 + 10];
        }
        pcVar5 = (char *)piVar4[DAT_00c0e080 + 0x13];
        if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
          pcVar5 = (char *)piVar4[DAT_00c0e080 + 10];
        }
        if ((pcVar8 != (char *)0x0) && (pcVar5 != (char *)0x0)) {
          iVar6 = SStr_CmpNI(pcVar8,pcVar5,0x7fffffff);
          return iVar6;
        }
      }
    }
  }
  return 0;
}

