
undefined4 __fastcall LineBreak_AllowBetweenCodepoints(char *param_1,uint param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 in_EAX;
  int iVar5;
  int unaff_EBX;
  char *unaff_ESI;
  uint unaff_EDI;
  byte in_AF;
  bool in_ZF;
  uint uVar3;
  int *piVar4;
  
  bVar1 = (bool)(9 < ((byte)in_EAX & 0xf) | in_AF);
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX + bVar1 * -6) & 0xffffff0f;
  cVar2 = (char)uVar3;
  piVar4 = (int *)CONCAT22((short)(uVar3 >> 0x10),CONCAT11((char)((uint)in_EAX >> 8) - bVar1,cVar2))
  ;
  if (!bVar1 && !in_ZF) {
    *(char *)(unaff_EBX + 0x5c75) = *(char *)(unaff_EBX + 0x5c75) + (char)param_2;
    *param_1 = *param_1 + cVar2;
    *piVar4 = *piVar4 + (int)piVar4;
    *(char *)(piVar4 + -0x1bdbdbdc) = (char)piVar4[-0x1bdbdbdc] + (char)param_2;
    if (param_1 == (char *)0x0) {
      return 0;
    }
    if (param_1 == (char *)0x2d) {
      return 1;
    }
    if (param_1 == (char *)0x3a) {
      return 1;
    }
    if (param_1 == (char *)0x2f) {
      return 1;
    }
    unaff_ESI = param_1;
    unaff_EDI = param_2;
    if (param_2 == 0xffffffff) {
      return 1;
    }
  }
  iVar5 = Crt_iswspace();
  if (iVar5 != 0) {
    return 0;
  }
  iVar5 = Crt_iswspace();
  if (iVar5 != 0) {
    return 1;
  }
  if (unaff_ESI < (char *)0x3011) {
    if (unaff_ESI == (char *)0x3010) {
      return 0;
    }
    if (unaff_ESI < (char *)0x201d) {
      if (unaff_ESI == (char *)0x201c) {
        return 0;
      }
      if (unaff_ESI < (char *)0x5d) {
        if ((char *)0x5a < unaff_ESI) {
          return 0;
        }
        if (unaff_ESI == (char *)0x24) {
          return 0;
        }
        if (unaff_ESI == (char *)0x28) {
          return 0;
        }
      }
      else {
        if (unaff_ESI == (char *)0x7b) {
          return 0;
        }
        if (unaff_ESI == (char *)0x2018) {
          return 0;
        }
      }
    }
    else if (unaff_ESI < (char *)0x300b) {
      if (unaff_ESI == (char *)0x300a) {
        return 0;
      }
      if (unaff_ESI == &DAT_00002035) {
        return 0;
      }
      if (unaff_ESI == (char *)0x3008) {
        return 0;
      }
    }
    else {
      if (unaff_ESI == (char *)0x300c) {
        return 0;
      }
      if (unaff_ESI == (char *)0x300e) {
        return 0;
      }
    }
  }
  else if (unaff_ESI < (char *)0xff05) {
    if (unaff_ESI == (char *)0xff04) {
      return 0;
    }
    if (unaff_ESI < (char *)0xfe5a) {
      if (unaff_ESI == (char *)0xfe59) {
        return 0;
      }
      if (unaff_ESI == (char *)0x3014) {
        return 0;
      }
      if (unaff_ESI == (char *)0x301d) {
        return 0;
      }
    }
    else {
      if (unaff_ESI == (char *)0xfe5b) {
        return 0;
      }
      if (unaff_ESI == (char *)0xfe5d) {
        return 0;
      }
    }
  }
  else {
    switch(unaff_ESI) {
    case (char *)0xff08:
    case (char *)0xff3b:
    case (char *)0xff5b:
    case (char *)0xffe1:
    case (char *)0xffe5:
    case (char *)0xffe6:
      goto switchD_005c784b_caseD_21;
    }
  }
  if (unaff_EDI < 0x3010) {
    if (unaff_EDI == 0x300f) {
      return 0;
    }
    if (unaff_EDI < 0x2015) {
      if (0x2012 < unaff_EDI) {
        return 0;
      }
      switch(unaff_EDI) {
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
    else if (unaff_EDI < 0x2104) {
      if (unaff_EDI == 0x2103) {
        return 0;
      }
      switch(unaff_EDI) {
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
      switch(unaff_EDI) {
      case 0x3001:
      case 0x3002:
      case 0x3009:
      case 0x300b:
      case 0x300d:
        goto switchD_005c784b_caseD_21;
      }
    }
  }
  else if (unaff_EDI < 0xff06) {
    if (unaff_EDI == 0xff05) {
      return 0;
    }
    if (unaff_EDI < 0xfe53) {
      if (0xfe4f < unaff_EDI) {
        return 0;
      }
      if (unaff_EDI < 0x301f) {
        if (unaff_EDI == 0x301e) {
          return 0;
        }
        if (unaff_EDI == 0x3011) {
          return 0;
        }
        if (unaff_EDI == 0x3015) {
          return 0;
        }
      }
      else {
        if (unaff_EDI == 0x30fc) {
          return 0;
        }
        if (unaff_EDI == 0xfe30) {
          return 0;
        }
      }
    }
    else {
      switch(unaff_EDI) {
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
    switch(unaff_EDI) {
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
  if ((((((0x10ff < unaff_EDI) && (unaff_EDI < 0x1200)) ||
        ((0x2fff < unaff_EDI && (unaff_EDI < 0xd7b0)))) ||
       ((0xf8ff < unaff_EDI && (unaff_EDI < 0xfb00)))) ||
      ((0xfeff < unaff_EDI && (unaff_EDI < 0xffa0)))) ||
     ((0xff9f < unaff_EDI && (unaff_EDI < 0xffdd)))) {
    return 1;
  }
switchD_005c784b_caseD_21:
  return 0;
}

