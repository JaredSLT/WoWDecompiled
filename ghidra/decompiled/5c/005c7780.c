
undefined4 __fastcall CGxFont_CanBreakBetweenCodes(undefined1 *param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 != (undefined1 *)0x0) {
    if (param_1 == (undefined1 *)0x2d) {
      return 1;
    }
    if (param_1 == (undefined1 *)0x3a) {
      return 1;
    }
    if (param_1 == (undefined1 *)0x2f) {
      return 1;
    }
    if (param_2 == 0xffffffff) {
      return 1;
    }
    iVar1 = Crt_iswspace(param_1);
    if (iVar1 == 0) {
      iVar1 = Crt_iswspace(param_2);
      if (iVar1 != 0) {
        return 1;
      }
      if (param_1 < (undefined1 *)0x3011) {
        if (param_1 == (undefined1 *)0x3010) {
          return 0;
        }
        if (param_1 < (undefined1 *)0x201d) {
          if (param_1 == (undefined1 *)0x201c) {
            return 0;
          }
          if (param_1 < (undefined1 *)0x5d) {
            if ((undefined1 *)0x5a < param_1) {
              return 0;
            }
            if (param_1 == (undefined1 *)0x24) {
              return 0;
            }
            if (param_1 == (undefined1 *)0x28) {
              return 0;
            }
          }
          else {
            if (param_1 == (undefined1 *)0x7b) {
              return 0;
            }
            if (param_1 == (undefined1 *)0x2018) {
              return 0;
            }
          }
        }
        else if (param_1 < (undefined1 *)0x300b) {
          if (param_1 == (undefined1 *)0x300a) {
            return 0;
          }
          if (param_1 == &DAT_00002035) {
            return 0;
          }
          if (param_1 == (undefined1 *)0x3008) {
            return 0;
          }
        }
        else {
          if (param_1 == (undefined1 *)0x300c) {
            return 0;
          }
          if (param_1 == (undefined1 *)0x300e) {
            return 0;
          }
        }
      }
      else if (param_1 < (undefined1 *)0xff05) {
        if (param_1 == (undefined1 *)0xff04) {
          return 0;
        }
        if (param_1 < (undefined1 *)0xfe5a) {
          if (param_1 == (undefined1 *)0xfe59) {
            return 0;
          }
          if (param_1 == (undefined1 *)0x3014) {
            return 0;
          }
          if (param_1 == (undefined1 *)0x301d) {
            return 0;
          }
        }
        else {
          if (param_1 == (undefined1 *)0xfe5b) {
            return 0;
          }
          if (param_1 == (undefined1 *)0xfe5d) {
            return 0;
          }
        }
      }
      else {
        switch(param_1) {
        case (undefined1 *)0xff08:
        case (undefined1 *)0xff3b:
        case (undefined1 *)0xff5b:
        case (undefined1 *)0xffe1:
        case (undefined1 *)0xffe5:
        case (undefined1 *)0xffe6:
          goto switchD_005c784b_caseD_21;
        }
      }
      if (param_2 < 0x3010) {
        if (param_2 == 0x300f) {
          return 0;
        }
        if (param_2 < 0x2015) {
          if (0x2012 < param_2) {
            return 0;
          }
          switch(param_2) {
          case 0x21:
          case 0x25:
          case 0x29:
          case 0x2c:
          case 0x2e:
          case 0x3a:
          case 0x3b:
          case 0x3f:
          case 0x5d:
          case 0x7d:
          case 0xb0:
          case 0xb7:
            goto switchD_005c784b_caseD_21;
          }
        }
        else if (param_2 < 0x2104) {
          if (param_2 == 0x2103) {
            return 0;
          }
          switch(param_2) {
          case 0x2019:
          case 0x201d:
          case 0x2022:
          case 0x2026:
          case 0x2027:
          case 0x2032:
          case 0x2033:
            goto switchD_005c784b_caseD_21;
          }
        }
        else {
          switch(param_2) {
          case 0x3001:
          case 0x3002:
          case 0x3009:
          case 0x300b:
          case 0x300d:
            goto switchD_005c784b_caseD_21;
          }
        }
      }
      else if (param_2 < 0xff06) {
        if (param_2 == 0xff05) {
          return 0;
        }
        if (param_2 < 0xfe53) {
          if (0xfe4f < param_2) {
            return 0;
          }
          if (param_2 < 0x301f) {
            if (param_2 == 0x301e) {
              return 0;
            }
            if (param_2 == 0x3011) {
              return 0;
            }
            if (param_2 == 0x3015) {
              return 0;
            }
          }
          else {
            if (param_2 == 0x30fc) {
              return 0;
            }
            if (param_2 == 0xfe30) {
              return 0;
            }
          }
        }
        else {
          switch(param_2) {
          case 0xfe54:
          case 0xfe55:
          case 0xfe56:
          case 0xfe57:
          case 0xfe5a:
          case 0xfe5c:
          case 0xfe5e:
          case 0xff01:
            goto switchD_005c784b_caseD_21;
          }
        }
      }
      else {
        switch(param_2) {
        case 0xff09:
        case 0xff0c:
        case 0xff0e:
        case 0xff1a:
        case 0xff1b:
        case 0xff1f:
        case 0xff3d:
        case 0xff5d:
        case 0xff70:
        case 0xff9e:
        case 0xff9f:
        case 0xffe0:
          goto switchD_005c784b_caseD_21;
        }
      }
      if ((((((0x10ff < param_2) && (param_2 < 0x1200)) ||
            ((0x2fff < param_2 && (param_2 < 0xd7b0)))) ||
           ((0xf8ff < param_2 && (param_2 < 0xfb00)))) || ((0xfeff < param_2 && (param_2 < 0xffa0)))
          ) || ((0xff9f < param_2 && (param_2 < 0xffdd)))) {
        return 1;
      }
    }
  }
switchD_005c784b_caseD_21:
  return 0;
}

