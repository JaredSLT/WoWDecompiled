
undefined4 Expat_DoProlog_DefineAttribute(int param_1,int param_2,char param_3,char param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_5 != 0) || (param_4 != '\0')) {
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 0xc)) {
      piVar3 = *(int **)(param_1 + 0x14);
      do {
        if (param_2 == *piVar3) {
          return 1;
        }
        iVar1 = iVar1 + 1;
        piVar3 = piVar3 + 3;
      } while (iVar1 < *(int *)(param_1 + 0xc));
    }
    if (((param_4 != '\0') && (*(int *)(param_1 + 8) == 0)) && (*(char *)(param_2 + 9) == '\0')) {
      *(int *)(param_1 + 8) = param_2;
    }
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0xc) == iVar1) {
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 8;
      iVar1 = (**(code **)(param_6 + 0xc))(0x60);
      *(int *)(param_1 + 0x14) = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      iVar2 = (**(code **)(param_6 + 0x10))(*(undefined4 *)(param_1 + 0x14),iVar1 * 0x18);
      if (iVar2 == 0) {
        return 0;
      }
      *(int *)(param_1 + 0x10) = iVar1 * 2;
      *(int *)(param_1 + 0x14) = iVar2;
    }
  }
  piVar3 = (int *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0xc) * 0xc);
  piVar3[2] = param_5;
  *piVar3 = param_2;
  *(char *)(piVar3 + 1) = param_3;
  if (param_3 == '\0') {
    *(undefined1 *)(param_2 + 8) = 1;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  return 1;
}

