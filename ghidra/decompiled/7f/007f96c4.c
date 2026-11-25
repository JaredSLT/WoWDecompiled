
undefined4 __thiscall
switchD_007f9675::switchdataD_007f96c4(int param_1,undefined4 *param_2,int param_3)

{
  int in_EAX;
  undefined4 uVar1;
  
  *(char *)(param_1 + in_EAX) = *(char *)(param_1 + in_EAX) + (char)in_EAX;
  if (param_3 == 0xf) {
    return 3;
  }
  if (param_3 != 0x1b) {
    uVar1 = XmlRole_Common(param_2,param_3);
    return uVar1;
  }
  *param_2 = XmlRole_Close3_NameSetsNext5;
  return 6;
}

