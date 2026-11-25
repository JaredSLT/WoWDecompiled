
undefined4
XmlRole_Prolog0_DOCTYPE(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 0xb:
    *param_1 = XmlRole_Prolog1_DOCTYPE;
    return 0x37;
  case 0xc:
    *param_1 = XmlRole_Prolog1_DOCTYPE;
    return 1;
  case 0xd:
    *param_1 = XmlRole_Prolog1_DOCTYPE;
    return 0x38;
  case 0xe:
    return 0;
  case 0xf:
    *param_1 = XmlRole_Prolog1_DOCTYPE;
    return 0;
  case 0x10:
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,param_3 + *(int *)(param_5 + 0x44) * 2,param_4,"DOCTYPE");
    if (iVar1 != 0) {
      *param_1 = XmlRole_Close3_NameSetsNext4;
      return 3;
    }
    break;
  case 0x1d:
    *param_1 = XmlHandler_ReturnZero;
    return 2;
  }
  uVar2 = XmlRole_Common(param_1,param_2);
  return uVar2;
}

