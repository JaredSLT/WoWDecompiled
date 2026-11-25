
undefined4 XmlRole_Element5(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0xf) {
    if (param_2 != 0x15) {
      if (param_2 != 0x24) {
        uVar1 = XmlRole_Common(param_1,param_2);
        return uVar1;
      }
      *param_1 = XmlRole_DeclClose;
      param_1[2] = 0x27;
      return 0x2e;
    }
    *param_1 = XmlRole_Element4;
  }
  return 0x27;
}

