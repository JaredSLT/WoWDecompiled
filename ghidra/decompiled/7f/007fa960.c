
undefined4 XmlRole_DeclClose(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (param_2 == 0xf) {
    return param_1[2];
  }
  if (param_2 != 0x11) {
    uVar1 = XmlRole_Common(param_1,param_2);
    return uVar1;
  }
  pcVar2 = XmlRole_InternalSubset_ENTITY;
  if (param_1[4] == 0) {
    pcVar2 = XmlRole_ExternalSubset1_COND;
  }
  *param_1 = pcVar2;
  return param_1[2];
}

