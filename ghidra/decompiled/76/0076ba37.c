
undefined4 __fastcall AddNToCRamb8d20076Return0IfRamb9fc014aOr0206Zero(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  char *unaff_EBX;
  undefined4 *unaff_ESI;
  uint unaff_EDI;
  byte in_AF;
  int iStack_72f9;
  undefined4 *puVar5;
  
  cRamb8d20076 = cRamb8d20076 + 'N';
  *param_2 = *param_2 + -0x472dff8a;
  uRamba9000ec = unaff_EDI & uRam724600ec;
  uVar4 = CONCAT31(0xc7d277,(in_AF | 1) * '\x06' + '/') & 0xffffff0f;
  puVar5 = (undefined4 *)CONCAT22((short)(uVar4 >> 0x10),CONCAT11((in_AF | 1) + 0x77,(char)uVar4));
  do {
    cVar2 = (char)puVar5 + *unaff_EBX;
    cVar3 = cVar2 + '\x05';
    puVar5 = (undefined4 *)CONCAT31((int3)((uint)puVar5 >> 8),cVar3);
  } while (cVar3 != '\0' && -6 < cVar2);
  *puVar5 = *unaff_ESI;
  iRam736600ec = iRam736600ec >> 0x16;
  if ((iRamb9fc014a == 0) || (iRamb9fc0206 == 0)) {
    return 0;
  }
  iVar1 = *(int *)(iStack_72f9 + 0x10);
  if ((0x20 < iVar1) && (iVar1 < 0x100)) {
    KeyBinding_WriteUtf8Codepoint();
    goto LAB_0076bdd5;
  }
  if (0x205 < iVar1) {
    if (iVar1 < 0x30c) {
      if (0x2ff < iVar1) {
        SStr_PrintfVaStack();
        goto LAB_0076bdd5;
      }
      switch(iVar1) {
      case 0x206:
        break;
      case 0x207:
        break;
      case 0x208:
        break;
      case 0x209:
        break;
      case 0x20a:
        break;
      case 0x20b:
        break;
      case 0x20c:
        break;
      case 0x20d:
        break;
      case 0x20e:
        break;
      case 0x20f:
        break;
      default:
        goto switchD_0076bc68_default;
      case 0x212:
      }
      goto LAB_0076bdd5;
    }
    if ((iVar1 == 0x30c) || (iVar1 == 0x30d)) goto LAB_0076bdd5;
    goto switchD_0076bc68_default;
  }
  if (iVar1 == 0x205) goto LAB_0076bdd5;
  if (0x10c < iVar1) {
    switch(iVar1) {
    case 0x10d:
      break;
    case 0x10e:
      break;
    default:
      goto switchD_0076bc68_default;
    case 0x200:
      break;
    case 0x201:
      break;
    case 0x202:
      break;
    case 0x203:
      break;
    case 0x204:
    }
    goto LAB_0076bdd5;
  }
  if (iVar1 == 0x10c) goto LAB_0076bdd5;
  if (iVar1 < 0x21) {
    if ((((iVar1 == 0x20) || (iVar1 == 0)) || (iVar1 == 1)) || (iVar1 == 2)) goto LAB_0076bdd5;
switchD_0076bc68_default:
  }
  else {
    switch(iVar1) {
    case 0x100:
    case 0x101:
    case 0x102:
    case 0x103:
    case 0x104:
    case 0x105:
    case 0x106:
    case 0x107:
    case 0x108:
    case 0x109:
      SStr_PrintfVaStack();
      break;
    case 0x10a:
      break;
    case 0x10b:
      break;
    default:
      goto switchD_0076bc68_default;
    }
  }
LAB_0076bdd5:
  if (iRamb9fc0206 != 0) {
    thunk_FrameScript_PushObjectCallFormatted();
  }
  return 1;
}

