
undefined4 XmlRole_Doctype4_OPEN_BRACKET(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0xf) {
    return 3;
  }
  if (param_2 != 0x11) {
    if (param_2 != 0x19) {
      uVar1 = XmlRole_Common(param_1,param_2);
      return uVar1;
    }
    *param_1 = XmlRole_InternalSubset_ENTITY;
    return 7;
  }
  *param_1 = XmlRole_OpenParenOrNameTo2;
  return 8;
}

