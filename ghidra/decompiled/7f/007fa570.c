
undefined4 XmlRole_Element3_GROUP_CLOSE(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0xf:
    goto switchD_007fa585_caseD_f;
  default:
    uVar1 = XmlRole_Common(param_1,param_2);
    return uVar1;
  case 0x15:
    *param_1 = XmlRole_Element4;
switchD_007fa585_caseD_f:
    return 0x27;
  case 0x18:
    *param_1 = XmlRole_DeclClose;
    param_1[2] = 0x27;
    return 0x2d;
  case 0x24:
    *param_1 = XmlRole_DeclClose;
    param_1[2] = 0x27;
    return 0x2e;
  }
}

