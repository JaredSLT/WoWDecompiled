
undefined4
XmlInitScan_BOM_FEFF(int param_1,int param_2,int param_3,byte *param_4,byte *param_5,undefined4 *param_6)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (param_4 == param_5) {
    return 0xfffffffc;
  }
  piVar3 = *(int **)(param_2 + 0x4c);
  if (param_4 + 1 == param_5) {
    cVar1 = *(char *)(param_2 + 0x49);
    if (('\x02' < cVar1) && (cVar1 < '\x06')) {
      return 0xffffffff;
    }
    bVar2 = *param_4;
    if (bVar2 < 0xf0) {
      if (bVar2 == 0xef) {
LAB_007f8a0f:
        if ((cVar1 != '\0') || (param_3 != 1)) {
          return 0xffffffff;
        }
      }
      else {
        if (bVar2 == 0) {
          return 0xffffffff;
        }
        if (bVar2 == 0x3c) {
          return 0xffffffff;
        }
      }
    }
    else if (0xfd < bVar2) goto LAB_007f8a0f;
  }
  else {
    bVar2 = param_4[1];
    uVar4 = CONCAT11(*param_4,bVar2);
    if (uVar4 < 0xff00) {
      if (uVar4 == 0xfeff) {
        if ((*(char *)(param_2 + 0x49) != '\0') || (param_3 != 1)) {
          *param_6 = param_4 + 2;
          *piVar3 = *(int *)(param_1 + 0x10);
          return 0xe;
        }
      }
      else {
        if (uVar4 == 0x3c00) {
          if ((*(char *)(param_2 + 0x49) == '\x04') || (*(char *)(param_2 + 0x49) == '\x03'))
          goto LAB_007f8ac7;
LAB_007f8acd:
          iVar6 = *(int *)(param_1 + 0x14);
          goto LAB_007f8b45;
        }
        if (uVar4 != 0xefbb) goto LAB_007f8b07;
        if ((param_3 != 1) ||
           ((((cVar1 = *(char *)(param_2 + 0x49), cVar1 != '\0' && (cVar1 != '\x04')) &&
             (cVar1 != '\x05')) && (cVar1 != '\x03')))) {
          if (param_4 + 2 == param_5) {
            return 0xffffffff;
          }
          if (param_4[2] == 0xbf) {
            *param_6 = param_4 + 3;
            *piVar3 = *(int *)(param_1 + 8);
            return 0xe;
          }
        }
      }
    }
    else if (uVar4 == 0xfffe) {
      if ((*(char *)(param_2 + 0x49) != '\0') || (param_3 != 1)) {
        *param_6 = param_4 + 2;
        *piVar3 = *(int *)(param_1 + 0x14);
        return 0xe;
      }
    }
    else {
LAB_007f8b07:
      if (*param_4 == 0) {
        if ((param_3 != 1) || (*(char *)(param_2 + 0x49) != '\x05')) {
          iVar6 = *(int *)(param_1 + 0x10);
          goto LAB_007f8b45;
        }
      }
      else if (bVar2 == 0) {
LAB_007f8ac7:
        if (param_3 != 1) goto LAB_007f8acd;
      }
    }
  }
  iVar6 = *(int *)(param_1 + *(char *)(param_2 + 0x49) * 4);
LAB_007f8b45:
  *piVar3 = iVar6;
  uVar5 = (**(code **)(iVar6 + param_3 * 4))(iVar6,param_4,param_5,param_6);
  return uVar5;
}

