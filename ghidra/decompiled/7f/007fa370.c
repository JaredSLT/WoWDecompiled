
undefined4 XmlRole_Element0_NAME(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0xf) {
    return 0x27;
  }
  if ((param_2 != 0x12) && (param_2 != 0x29)) {
    uVar1 = XmlRole_Common(param_1,param_2);
    return uVar1;
  }
  *param_1 = XmlRole_Element1_EMPTY;
  return 0x28;
}

