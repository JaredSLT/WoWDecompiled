
undefined4 XmlRole_Element6(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0xf:
    return 0x27;
  default:
    uVar1 = XmlRole_Common(param_1,param_2);
    return uVar1;
  case 0x12:
  case 0x29:
    *param_1 = XmlRole_Element7;
    return 0x33;
  case 0x17:
    param_1[1] = param_1[1] + 1;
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
}

