
undefined4 XmlRole_Element7(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 0xf:
    return 0x27;
  default:
    uVar2 = XmlRole_Common(param_1,param_2);
    return uVar2;
  case 0x15:
    *param_1 = XmlRole_Element6;
    return 0x31;
  case 0x18:
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *param_1 = XmlRole_DeclClose;
      param_1[2] = 0x27;
    }
    return 0x2d;
  case 0x23:
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *param_1 = XmlRole_DeclClose;
      param_1[2] = 0x27;
    }
    break;
  case 0x24:
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *param_1 = XmlRole_DeclClose;
      param_1[2] = 0x27;
    }
    return 0x2e;
  case 0x25:
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *param_1 = XmlRole_DeclClose;
      param_1[2] = 0x27;
    }
    return 0x30;
  case 0x26:
    *param_1 = XmlRole_Element6;
    return 0x32;
  }
  return 0x2f;
}

