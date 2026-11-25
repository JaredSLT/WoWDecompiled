
undefined4 switchD_007fa585::switchdataD_007fa5f0(undefined4 *param_1,int param_2)

{
  int in_EAX;
  undefined4 uVar1;
  
  (&stack0x00000000)[in_EAX] = (&stack0x00000000)[in_EAX] + (char)in_EAX;
  if (param_2 == 0xf) {
    return 0x27;
  }
  if ((param_2 != 0x12) && (param_2 != 0x29)) {
    uVar1 = XmlRole_Common(param_1,param_2);
    return uVar1;
  }
  *param_1 = XmlRole_Element5;
  return 0x33;
}

