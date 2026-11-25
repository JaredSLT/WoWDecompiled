
undefined4
XmlRole_ParamEntity1_SYSTEM(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0xf) {
    return 0xb;
  }
  if (param_2 == 0x12) {
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"SYSTEM");
    if (iVar1 != 0) {
      *param_1 = XmlRole_Entity9_SYSTEM_ID;
      return 0xb;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"PUBLIC");
    if (iVar1 != 0) {
      *param_1 = XmlRole_Entity8_PUBLIC_ID;
      return 0xb;
    }
  }
  else if (param_2 == 0x1b) {
    *param_1 = XmlRole_DeclClose;
    param_1[2] = 0xb;
    return 0xc;
  }
  uVar2 = XmlRole_Common(param_1,param_2);
  return uVar2;
}

