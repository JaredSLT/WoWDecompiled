
undefined4 __thiscall
switchD_007f959c::switchdataD_007f9648(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int in_EAX;
  undefined4 uVar1;
  
  *(char *)(param_1 + in_EAX) = *(char *)(param_1 + in_EAX) + (char)in_EAX;
  switch(param_3) {
  case 0xb:
    return 0x37;
  default:
    uVar1 = XmlRole_Common(param_2,param_3);
    return uVar1;
  case 0xd:
    return 0x38;
  case 0xf:
    return 0;
  case 0x1d:
    *param_2 = XmlHandler_ReturnZero;
    return 2;
  }
}

