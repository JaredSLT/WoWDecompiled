
undefined4 __fastcall FrameXML_ParseBool(undefined1 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined1 *)0x0) {
    switch(*param_1) {
    case 0x30:
    case 0x46:
    case 0x4e:
    case 0x66:
    case 0x6e:
      break;
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x54:
    case 0x59:
    case 0x74:
    case 0x79:
      return 1;
    default:
      iVar1 = SStr_CmpNI(param_1,&PTR_DAT_00871460,0x7fffffff);
      if (((iVar1 != 0) &&
          (iVar1 = SStr_CmpNI(param_1,s_disabled_00853758,0x7fffffff), iVar1 != 0)) &&
         ((iVar1 = SStr_CmpNI(param_1,&DAT_0087145c,0x7fffffff), iVar1 == 0 ||
          (iVar1 = SStr_CmpNI(param_1,s_enabled_00853764,0x7fffffff), iVar1 == 0)))) {
        return 1;
      }
    }
  }
  return 0;
}

