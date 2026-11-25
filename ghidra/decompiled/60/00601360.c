
undefined4 Unit_C_StoreDirectSpeed(undefined4 param_1,undefined4 param_2)

{
  switch(param_1) {
  case 0x2fe:
    Code_558bec8b_32(param_2);
    break;
  case 0x2ff:
    Code_558bec8b_33(param_2);
    break;
  case 0x300:
    Code_558bec8b_35(param_2);
    break;
  case 0x301:
    Code_558bec8b_34(param_2);
    break;
  case 0x302:
    Code_558bec8b_36(param_2);
    break;
  case 0x303:
    Code_558bec8b_37(param_2);
    break;
  default:
    return 0;
  }
  Unit_C_ReactAnimToOpcodeId(param_1);
  Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  return 1;
}

