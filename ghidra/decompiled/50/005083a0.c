
bool __fastcall TARGET_TOKEN_NOT_FOUND(char *param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_28;
  undefined4 local_24;
  int local_1c;
  int local_18;
  int local_14;
  
  if (param_1 == (char *)0x0) {
    return false;
  }
  local_14 = 0;
  *param_2 = 0;
  DAT_00be0b80 = (char *)SStr_Chr();
  do {
    if ((DAT_00be0b80 == (char *)0x0) || (*DAT_00be0b80 == '\0')) {
      SStr_AppendCapped(param_2,param_1,param_3);
      return local_14 == 0;
    }
    local_1c = (int)DAT_00be0b80 - (int)param_1;
    if (local_1c != 0) {
      local_18 = SStr_Len(param_2);
      SStr_AppendCapped(param_2,param_1,param_3);
      param_2[local_18 + local_1c] = 0;
    }
    iVar1 = DAT_00b4e2dc;
    iVar3 = DAT_00b4e2d8;
    DAT_00be0b80 = DAT_00be0b80 + 1;
    switch(*DAT_00be0b80) {
    case 'N':
    case 'T':
    case 'n':
    case 't':
      uVar4 = param_3;
      if (DAT_00b4e2d8 == 0 && DAT_00b4e2dc == 0) {
LAB_005084ae:
        iVar3 = FrameScript_GetText(0);
      }
      else {
        iVar2 = TheTypedLookup(DAT_00b4e2d8,DAT_00b4e2dc,0x324);
        if (iVar2 == 0) {
          local_28 = 0;
          local_24 = 0;
          iVar3 = NameCache_GetOrQuery(iVar3,iVar1,&local_28,0,0,0);
          if (iVar3 == 0) goto LAB_005084ae;
        }
        else {
          iVar3 = Object_C_GetNameOrUnknown(0);
        }
      }
      SStr_AppendCapped(param_2,iVar3,uVar4);
      DAT_00be0b80 = DAT_00be0b80 + 1;
      break;
    default:
      local_14 = 1;
      SStr_AppendCapped(param_2,&DAT_0084f3a0,param_3);
    }
    param_1 = DAT_00be0b80;
    DAT_00be0b80 = (char *)SStr_Chr();
  } while( true );
}

