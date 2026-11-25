
undefined4
XmlRole_ExternalSubset1_COND(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0xf:
    return 0;
  case 0x1a:
    break;
  case 0x21:
    *param_1 = Expat_condSect0;
    return 0;
  case 0x22:
    if (param_1[3] != 0) {
      param_1[3] = param_1[3] + -1;
      return 0;
    }
    break;
  case 0xfffffffc:
    if (param_1[3] == 0) {
      return 0;
    }
    break;
  default:
    uVar1 = XmlRole_InternalSubset_ENTITY(param_1,param_2,param_3,param_4,param_5);
    return uVar1;
  }
  uVar1 = XmlRole_Common(param_1,param_2);
  return uVar1;
}

