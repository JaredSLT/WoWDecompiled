
undefined4
XmlRole_SetExternalSubset1_TokC(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  *param_1 = XmlRole_ExternalSubset1_COND;
  if (param_2 == 0xc) {
    return 0x39;
  }
  uVar1 = XmlRole_ExternalSubset1_COND(param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}

