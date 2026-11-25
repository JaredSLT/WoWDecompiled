
undefined4 XmlRole_Entity0_PERCENT(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0xf) {
    if (param_2 == 0x12) {
      *param_1 = XmlRole_Entity1_SYSTEM;
      return 9;
    }
    if (param_2 != 0x16) {
      uVar1 = XmlRole_Common(param_1,param_2);
      return uVar1;
    }
    *param_1 = XmlRole_Entity1_NAME;
  }
  return 0xb;
}

