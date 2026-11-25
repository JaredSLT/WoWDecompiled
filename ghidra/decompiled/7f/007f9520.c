
undefined4 switchD_007f9496::switchdataD_007f9520(undefined4 *param_1,int param_2)

{
  char in_AL;
  undefined4 uVar1;
  
  DAT_03020201 = DAT_03020201 + in_AL;
  if (param_2 == 0xf) {
    return 3;
  }
  if ((param_2 != 0x12) && (param_2 != 0x29)) {
    uVar1 = XmlRole_Common(param_1,param_2);
    return uVar1;
  }
  *param_1 = XmlRole_Doctype1_SYSTEM;
  return 4;
}

