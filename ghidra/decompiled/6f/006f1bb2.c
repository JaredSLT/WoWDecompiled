
int __fastcall Lua_ReadEnabledOrNumber(int *param_1,int *param_2)

{
  char cVar1;
  int in_EAX;
  undefined3 uVar5;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int unaff_EDI;
  
  *(char *)param_1 = (char)*param_1 + (char)in_EAX;
  *param_1 = *param_1 + in_EAX;
  *param_1 = *param_1 + in_EAX;
  *param_1 = *param_1 + in_EAX;
  *param_1 = *param_1 + in_EAX;
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  cVar1 = (char)in_EAX + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
          (char)*param_2 + (char)*param_2;
  *(char *)param_2 = (char)*param_2 + cVar1;
  cVar1 = cVar1 + (char)*param_2 + (char)*param_2 + (char)*param_2;
  *(char *)param_2 = (char)*param_2 + cVar1;
  cVar1 = cVar1 + (char)*param_2 + (char)*param_2;
  *param_2 = *param_2 + CONCAT31(uVar5,cVar1);
  cVar1 = cVar1 + (char)*param_2 + (char)*param_1 + (char)*param_2 + (char)*param_2 + (char)*param_2
          + (char)*param_2 + (char)*param_2 + (char)*param_2;
  *(char *)param_2 = (char)*param_2 + cVar1;
  cVar1 = cVar1 + (char)*param_2 + (char)*param_2 + (char)*param_2;
  *(char *)param_2 = (char)*param_2 + cVar1;
  *param_2 = *param_2 + CONCAT31(uVar5,cVar1 + (char)*param_2 + (char)*param_2);
  uVar2 = Lua_TypeFromIndex2adr(unaff_EDI + 1);
  switch(uVar2) {
  case 0:
    goto switchD_006f1c27_caseD_0;
  case 1:
    iVar4 = Lua_TruthyFromIndex2adr();
    return iVar4;
  default:
    return in_EAX;
  case 3:
    lua_tonumber();
    iVar4 = TheTruncateItCalls();
    return iVar4;
  case 4:
    puVar3 = (undefined1 *)lua_tostring_Index2adr();
    if (puVar3 == (undefined1 *)0x0) {
      return in_EAX;
    }
    switch(*puVar3) {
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
      iVar4 = SStr_CmpNI(puVar3,&PTR_DAT_00871460,0x7fffffff);
      if ((iVar4 != 0) && (iVar4 = SStr_CmpNI(puVar3,s_disabled_00853758,0x7fffffff), iVar4 != 0))
      {
        iVar4 = SStr_CmpNI(puVar3,&DAT_0087145c,0x7fffffff);
        if (iVar4 == 0) {
          return 1;
        }
        iVar4 = SStr_CmpNI(puVar3,s_enabled_00853764,0x7fffffff);
        if (iVar4 != 0) {
          return in_EAX;
        }
        return 1;
      }
    }
switchD_006f1c27_caseD_0:
    return 0;
  }
}

