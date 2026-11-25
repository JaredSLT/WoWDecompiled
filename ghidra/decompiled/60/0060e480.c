
void __thiscall Unit_C_ReactAnimToOpcodeId(int param_1,int param_2)

{
  if (param_2 < 0xea) {
    if (param_2 != 0xe9) {
      switch(param_2) {
      case 0xb5:
      case 0xb6:
      case 0xb8:
      case 0xb9:
      case 0xca:
        Unit_C_ClearFollowBit4000();
        Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
        return;
      case 0xb7:
      case 0xba:
      case 0xbc:
      case 0xbd:
      case 0xbe:
      case 0xc5:
      case 199:
      case 0xcb:
        break;
      case 0xbb:
        Unit_C_PlayAnimIdOrStorePending(0x25);
        return;
      default:
        return;
      case 0xc2:
      case 0xc3:
        if ((*(byte *)(*(int *)(param_1 + 0x118) + 0x40) & 0xf) == 0) {
          return;
        }
        Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
        return;
      }
    }
  }
  else if (param_2 < 0x2ae) {
    if ((param_2 != 0x2ad) && (param_2 != 0xec)) {
      if (param_2 != 0xf0) {
        return;
      }
      Unit_C_PlayAnimIdOrStorePending(0x28);
      return;
    }
  }
  else if (param_2 != 0x31a) {
    return;
  }
  Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  return;
}

