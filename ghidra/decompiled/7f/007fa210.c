
undefined4 XmlRole_Attlist7_CLOSE_OR(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0xf) {
    if (param_2 != 0x15) {
      if (param_2 != 0x18) {
        uVar1 = XmlRole_Common(param_1,param_2);
        return uVar1;
      }
      *param_1 = XmlRole_Attlist8_IMPLIED;
      return 0x21;
    }
    *param_1 = XmlRole_Attlist6_NOTATION_NAME;
  }
  return 0x21;
}

