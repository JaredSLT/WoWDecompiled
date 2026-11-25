
undefined4
XmlRole_Element2_PCDATA(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 0xf:
    return 0x27;
  case 0x12:
  case 0x29:
    *param_1 = XmlRole_Element7;
    return 0x33;
  case 0x14:
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,*(int *)(param_5 + 0x44) + param_3,param_4,"PCDATA");
    if (iVar1 != 0) {
      *param_1 = XmlRole_Element3_GROUP_CLOSE;
      return 0x2b;
    }
    break;
  case 0x17:
    param_1[1] = 2;
    *param_1 = XmlRole_Element6;
    return 0x2c;
  case 0x1e:
    *param_1 = XmlRole_Element7;
    return 0x35;
  case 0x1f:
    *param_1 = XmlRole_Element7;
    return 0x34;
  case 0x20:
    *param_1 = XmlRole_Element7;
    return 0x36;
  }
  uVar2 = XmlRole_Common(param_1,param_2);
  return uVar2;
}

