
LRESULT __fastcall OsGui_WndProcTimerScrollNotify(HWND param_1,uint param_2,uint param_3,int param_4)

{
  int lParam;
  undefined1 uVar1;
  int *piVar2;
  LRESULT LVar3;
  
  lParam = param_4;
  if (0x135 < param_2) {
    switch(param_2) {
    case 0x137:
    case 0x138:
      goto switchD_0043637a_caseD_137;
    default:
      goto switchD_00436246_caseD_2c;
    case 0x211:
    case 0x231:
      SetTimer_50ms_DAT_00884eb8();
      return 0;
    case 0x212:
    case 0x232:
      KillTimer_DAT_00884eb8();
      return 0;
    }
  }
  if (0x132 < param_2) {
switchD_0043637a_caseD_137:
    LVar3 = OsGuiPointer_CallSlot10();
    return LVar3;
  }
  switch(param_2) {
  case 0x2b:
    LVar3 = OsGuiPointer_CallSlot0CWithFlags();
    return LVar3;
  default:
    goto switchD_00436246_caseD_2c;
  case 0x4e:
    piVar2 = (int *)OsGuiPointer_Lookup();
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    LVar3 = (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(lParam + 8),lParam);
    return LVar3;
  case 0x111:
    if (param_4 != 0) {
      piVar2 = (int *)OsGuiPointer_Lookup();
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      LVar3 = (**(code **)(*piVar2 + 0x34))(param_3);
      return LVar3;
    }
    if ((param_3 >> 0x10 != 0) && (param_3 >> 0x10 != 1)) goto switchD_00436246_caseD_2c;
    uVar1 = MapCodeFabcTo1AndFabdTo2();
    break;
  case 0x114:
  case 0x115:
    if (param_4 != 0) {
      piVar2 = (int *)OsGuiPointer_Lookup();
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      LVar3 = (**(code **)(*piVar2 + 0x38))(param_3);
      return LVar3;
    }
    goto switchD_00436246_caseD_2c;
  case 0x121:
    uVar1 = 0;
  }
  OsGui_DispatchPairCallback(uVar1);
switchD_00436246_caseD_2c:
  piVar2 = (int *)OsGuiPointer_Lookup();
  if (piVar2 != (int *)0x0) {
    if (param_2 == 5) {
      (**(code **)(*piVar2 + 4))();
    }
    else if (param_2 == 0x24) {
      LoadThis_8_and_c(&param_3,&param_4);
      if (param_3 != 0xffffffff) {
        *(uint *)(lParam + 0x18) = param_3;
      }
      if (param_4 != -1) {
        *(int *)(lParam + 0x1c) = param_4;
      }
      return 0;
    }
  }
  LVar3 = DefWindowProcA(param_1,param_2,param_3,lParam);
  return LVar3;
}

