
undefined4
Expat_condSect0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0xf) {
    return 0;
  }
  if (param_2 == 0x12) {
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"INCLUDE");
    if (iVar1 != 0) {
      *param_1 = XmlRole_CondSect1_INCLUDE;
      return 0;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"IGNORE");
    if (iVar1 != 0) {
      *param_1 = XmlRole_CondSect2_IGNORE;
      return 0;
    }
  }
  uVar2 = XmlRole_Common(param_1,param_2);
  return uVar2;
}

