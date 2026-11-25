
undefined4 XmlRole_Attlist8_IMPLIED(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0xf) {
    return 0x21;
  }
  if (param_2 == 0x14) {
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,*(int *)(param_5 + 0x44) + param_3,param_4,"IMPLIED");
    if (iVar1 != 0) {
      *param_1 = XmlRole_Attlist1_ATTRIBUTE_NAME;
      return 0x23;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,*(int *)(param_5 + 0x44) + param_3,param_4,"REQUIRED");
    if (iVar1 != 0) {
      *param_1 = XmlRole_Attlist1_ATTRIBUTE_NAME;
      return 0x24;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))
                      (param_5,*(int *)(param_5 + 0x44) + param_3,param_4,"FIXED");
    if (iVar1 != 0) {
      *param_1 = XmlRole_Attlist9_FIXED;
      return 0x21;
    }
  }
  else if (param_2 == 0x1b) {
    *param_1 = XmlRole_Attlist1_ATTRIBUTE_NAME;
    return 0x25;
  }
  uVar2 = XmlRole_Common(param_1,param_2);
  return uVar2;
}

