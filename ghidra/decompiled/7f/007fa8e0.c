
undefined4 XmlRole_CondSect1_INCLUDE(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0xf) {
    if (param_2 != 0x19) {
      uVar1 = XmlRole_Common(param_1,param_2);
      return uVar1;
    }
    *param_1 = XmlRole_ExternalSubset1_COND;
    param_1[3] = param_1[3] + 1;
  }
  return 0;
}

