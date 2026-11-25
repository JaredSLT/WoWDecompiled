
undefined4
XmlRole_Entity3_NDATA(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (param_2 == 0xf) {
    return 0xb;
  }
  if (param_2 != 0x11) {
    if ((param_2 == 0x12) &&
       (iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"NDATA"), iVar1 != 0)) {
      *param_1 = XmlRole_Entity6_NOTATION_NAME;
      return 0xb;
    }
    uVar2 = XmlRole_Common(param_1,param_2);
    return uVar2;
  }
  pcVar3 = XmlRole_InternalSubset_ENTITY;
  if (param_1[4] == 0) {
    pcVar3 = XmlRole_ExternalSubset1_COND;
  }
  *param_1 = pcVar3;
  return 0xf;
}

