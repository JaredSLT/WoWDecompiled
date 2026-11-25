
undefined4 XmlRole_Common(undefined4 *param_1,int param_2)

{
  if ((param_1[4] == 0) && (param_2 == 0x1c)) {
    return 0x3b;
  }
  *param_1 = XmlHandler_ReturnZero;
  return 0xffffffff;
}

