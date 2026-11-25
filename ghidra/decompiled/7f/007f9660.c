
undefined4 XmlRole_OpenParenOrNameTo2(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0xb:
    return 0x37;
  default:
    uVar1 = XmlRole_Common(param_1,param_2);
    return uVar1;
  case 0xd:
    return 0x38;
  case 0xf:
    return 0;
  case 0x1d:
    *param_1 = XmlHandler_ReturnZero;
    return 2;
  }
}

