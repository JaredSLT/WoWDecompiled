
undefined4 Unit_C_StoreDirectSpeed(undefined4 param_1,undefined4 param_2)

{
  switch(param_1) {
  case 0x2fe:
    MoveBasis_Copy10OrientByFlags_6_2(param_2);
    break;
  case 0x2ff:
    MoveBasis_Copy10OrientByFlags_7_2(param_2);
    break;
  case 0x300:
    MoveBasis_Copy10OrientByFlags_9_2(param_2);
    break;
  case 0x301:
    MoveBasis_Copy10OrientByFlags_8_2(param_2);
    break;
  case 0x302:
    MoveBasis_Copy10OrientByFlags_10_2(param_2);
    break;
  case 0x303:
    MoveBasis_Copy10OrientByFlags_5_2(param_2);
    break;
  default:
    return 0;
  }
  Unit_C_ReactAnimToOpcodeId(param_1);
  Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  return 1;
}

