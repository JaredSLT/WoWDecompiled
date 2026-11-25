
int __fastcall MapKeyCode_passthru_30_to_5A(int param_1)

{
  if ((param_1 < 0x30) || (0x5a < param_1)) {
    if ((0x2ff < param_1) && (param_1 < 0x30c)) {
      return param_1 + -0x290;
    }
    if ((0x100 < param_1) && (param_1 < 0x10a)) {
      return param_1 + -0xa0;
    }
    if (param_1 < 0x208) {
      if (param_1 == 0x207) {
        return 0x28;
      }
      if (param_1 < 0x202) {
        if (param_1 == 0x201) {
          return 0xd;
        }
        if (param_1 < 3) {
          if (param_1 == 2) {
            return 0x12;
          }
          if (param_1 == 0) {
            return 0x10;
          }
          if (param_1 == 1) {
            return 0x11;
          }
        }
        else {
          if (param_1 == 0x20) {
            return 0x20;
          }
          if (param_1 == 0x200) {
            return 0x1b;
          }
        }
      }
      else {
        switch(param_1) {
        case 0x202:
          return 8;
        case 0x203:
          return 9;
        case 0x204:
          return 0x25;
        case 0x205:
          return 0x26;
        case 0x206:
          return 0x27;
        }
      }
    }
    else {
      switch(param_1) {
      case 0x208:
        return 0x2d;
      case 0x209:
        return 0x2e;
      case 0x20a:
        return 0x24;
      case 0x20b:
        return 0x23;
      case 0x20c:
        return 0x21;
      case 0x20d:
        return 0x22;
      case 0x20e:
        return 0x14;
      case 0x20f:
        return 0x90;
      case 0x210:
        return 0x91;
      case 0x211:
        return 0x13;
      case 0x212:
        return 0x2c;
      }
    }
    param_1 = -1;
  }
  return param_1;
}

