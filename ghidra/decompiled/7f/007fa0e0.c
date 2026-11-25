
undefined4 XmlRole_Attlist3_ENUM(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  switch(param_2) {
  case 0xf:
    return 0x21;
  default:
    uVar1 = XmlRole_Common(param_1,param_2);
    return uVar1;
  case 0x12:
  case 0x13:
  case 0x29:
    *param_1 = XmlRole_Attlist4_CLOSE_OR;
    return 0x1f;
  }
}

