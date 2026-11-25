
undefined4 XmlRole_Notation0_NAME(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0xf) {
    return 0x11;
  }
  if (param_2 != 0x12) {
    uVar1 = XmlRole_Common(param_1,param_2);
    return uVar1;
  }
  *param_1 = XmlRole_Notation1_SYSTEM;
  return 0x12;
}

