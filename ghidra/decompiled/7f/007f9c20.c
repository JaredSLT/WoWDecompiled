
undefined4 XmlRole_Entity6_NOTATION_NAME(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0xf) {
    return 0xb;
  }
  if (param_2 != 0x12) {
    uVar1 = XmlRole_Common(param_1,param_2);
    return uVar1;
  }
  *param_1 = XmlRole_DeclClose;
  param_1[2] = 0xb;
  return 0x10;
}

