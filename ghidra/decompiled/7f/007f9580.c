
undefined4
XmlRole_Doctype1_SYSTEM(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 0xf:
    goto switchD_007f959c_caseD_f;
  default:
switchD_007f959c_caseD_10:
    uVar2 = XmlRole_Common(param_1,param_2);
    return uVar2;
  case 0x11:
    *param_1 = XmlRole_OpenParenOrNameTo2;
    return 8;
  case 0x12:
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"SYSTEM");
    if (iVar1 != 0) {
      *param_1 = XmlRole_Close3_NameSetsNext5;
      return 3;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"PUBLIC");
    if (iVar1 == 0) goto switchD_007f959c_caseD_10;
    *param_1 = XmlRole_Close3_NameSetsNext6;
switchD_007f959c_caseD_f:
    return 3;
  case 0x19:
    *param_1 = XmlRole_InternalSubset_ENTITY;
    return 7;
  }
}

