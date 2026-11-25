
undefined4 FrameScript_CoerceEnabled(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  uVar1 = Lua_TypeFromIndex2adr();
  switch(uVar1) {
  case 0:
    goto switchD_006f1c27_caseD_0;
  case 1:
    uVar1 = Lua_TruthyFromIndex2adr();
    return uVar1;
  default:
    return param_1;
  case 3:
    lua_tonumber();
    uVar1 = TheTruncateItCalls();
    return uVar1;
  case 4:
    puVar2 = (undefined1 *)lua_tostring_Index2adr();
    if (puVar2 == (undefined1 *)0x0) {
      return param_1;
    }
    switch(*puVar2) {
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
      iVar3 = SStr_CmpNI(puVar2,&PTR_DAT_00871460,0x7fffffff);
      if ((iVar3 != 0) && (iVar3 = SStr_CmpNI(puVar2,s_disabled_00853758,0x7fffffff), iVar3 != 0))
      {
        iVar3 = SStr_CmpNI(puVar2,&DAT_0087145c,0x7fffffff);
        if (iVar3 == 0) {
          return 1;
        }
        iVar3 = SStr_CmpNI(puVar2,s_enabled_00853764,0x7fffffff);
        if (iVar3 != 0) {
          return param_1;
        }
        return 1;
      }
    }
switchD_006f1c27_caseD_0:
    return 0;
  }
}

