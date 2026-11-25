
undefined4 XmlRole_Notation2_PUBLIC_ID(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0xf) {
    return 0x11;
  }
  if (param_2 != 0x1b) {
    uVar1 = XmlRole_Common(param_1,param_2);
    return uVar1;
  }
  *param_1 = XmlRole_Notation4_NO_SYSTEM;
  return 0x15;
}

