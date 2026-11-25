
undefined4 XmlRole_Attlist1_ATTRIBUTE_NAME(undefined4 *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 0xf:
    goto switchD_007f9fc5_caseD_f;
  default:
    uVar2 = XmlRole_Common(param_1,param_2);
    return uVar2;
  case 0x11:
    pcVar1 = XmlRole_InternalSubset_ENTITY;
    if (param_1[4] == 0) {
      pcVar1 = XmlRole_ExternalSubset1_COND;
    }
    *param_1 = pcVar1;
switchD_007f9fc5_caseD_f:
    return 0x21;
  case 0x12:
  case 0x29:
    *param_1 = XmlRole_Attlist2_CDATA;
    return 0x16;
  }
}

