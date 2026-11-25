
undefined4
XmlRole_Element1_EMPTY(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0xf) {
    return 0x27;
  }
  if (param_2 == 0x12) {
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,"EMPTY");
    if (iVar1 != 0) {
      *param_1 = XmlRole_DeclClose;
      param_1[2] = 0x27;
      return 0x2a;
    }
    iVar1 = (**(code **)(param_5 + 0x1c))(param_5,param_3,param_4,&DAT_00822b58);
    if (iVar1 != 0) {
      *param_1 = XmlRole_DeclClose;
      param_1[2] = 0x27;
      return 0x29;
    }
  }
  else if (param_2 == 0x17) {
    *param_1 = XmlRole_Element2_PCDATA;
    param_1[1] = 1;
    return 0x2c;
  }
  uVar2 = XmlRole_Common(param_1,param_2);
  return uVar2;
}

