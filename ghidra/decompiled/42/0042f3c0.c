
undefined4 OsGui_DispatchWindowMessage(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  HMENU pHVar5;
  HWND pHVar6;
  uint uVar7;
  bool bVar8;
  
  iVar1 = OsGuiPointer_Lookup();
  uVar4 = param_4;
  if (param_2 < 0x136) {
    if (0x132 < param_2) {
switchD_0042f67f_caseD_137:
      uVar3 = OsGuiPointer_CallSlot10();
      return uVar3;
    }
    if (param_2 < 0x4f) {
      if (param_2 == 0x4e) {
        piVar2 = (int *)OsGuiPointer_Lookup();
        if (piVar2 != (int *)0x0) {
          uVar3 = (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(uVar4 + 8),uVar4);
          return uVar3;
        }
      }
      else {
        switch(param_2) {
        case 5:
          if (iVar1 != 0) {
            uVar3 = NotifySlot0C_InvokeKeep1(0xffffffff,7,0);
            return uVar3;
          }
          break;
        case 6:
          if ((iVar1 != 0) && ((short)param_3 != 0)) {
            uVar3 = NotifySlot0C_InvokeKeep1(0xffffffff,0x12,0);
            return uVar3;
          }
          break;
        case 0x10:
          if (iVar1 != 0) {
            uVar3 = NotifySlot0C_InvokeKeep1(0xffffffff,6,0);
            return uVar3;
          }
          break;
        case 0x24:
          if (iVar1 != 0) {
            CopyFields54And58_ZeroIfBothHigh(&param_3,&param_1);
            if (param_3 != -1) {
              *(int *)(param_4 + 0x18) = param_3;
            }
            if (param_1 != -1) {
              *(int *)(param_4 + 0x1c) = param_1;
              return 0;
            }
          }
          break;
        case 0x2b:
          uVar3 = OsGuiPointer_CallSlot0CWithFlags();
          return uVar3;
        }
      }
    }
    else {
      switch(param_2) {
      case 0x7b:
        uVar7 = param_4 & 0xffff;
        uVar4 = param_4 >> 0x10;
        if ((param_3 == param_1) && (iVar1 != 0)) {
          uVar3 = OsGui_TrackPopupReturnCmd(uVar7,uVar4);
          return uVar3;
        }
        piVar2 = (int *)OsGuiPointer_Lookup();
        if (piVar2 != (int *)0x0) {
          uVar3 = (**(code **)(*piVar2 + 0x40))(uVar7,uVar4);
          return uVar3;
        }
        break;
      case 0x110:
        return 1;
      case 0x111:
        if (param_4 == 0) {
          if ((param_3 == 1) || (param_3 == 2)) {
            if (iVar1 == 0) {
              return 0;
            }
            bVar8 = param_3 != 1;
            pHVar6 = GetFocus();
            piVar2 = (int *)DlgCtrl_FindByVfunc44(pHVar6);
            if (piVar2 != (int *)0x0) {
              if (bVar8) {
                iVar1 = (**(code **)(*piVar2 + 0x18))();
              }
              else {
                iVar1 = (**(code **)(*piVar2 + 0x14))();
              }
              if (iVar1 != 0) {
                return 1;
              }
            }
            if (bVar8) {
              uVar3 = NotifySlot24_InvokeOrKeep1();
              return uVar3;
            }
            uVar3 = Code_b8010000();
            return uVar3;
          }
          if ((iVar1 != 0) && (pHVar5 = GetMenu(*(HWND *)(iVar1 + 4)), pHVar5 != (HMENU)0x0)) {
            uVar3 = MapCodeFabcTo1AndFabdTo2();
            uVar3 = NotifySlot0C_InvokeKeep1(0xfffffffe,uVar3,0);
            return uVar3;
          }
        }
        else {
          piVar2 = (int *)OsGuiPointer_Lookup();
          if (piVar2 != (int *)0x0) {
            uVar3 = (**(code **)(*piVar2 + 0x34))(param_3);
            return uVar3;
          }
        }
        break;
      case 0x114:
      case 0x115:
        if ((param_4 != 0) && (piVar2 = (int *)OsGuiPointer_Lookup(), piVar2 != (int *)0x0)) {
          uVar3 = (**(code **)(*piVar2 + 0x38))(param_3);
          return uVar3;
        }
        break;
      case 0x121:
        OsGui_DispatchPairCallback(0);
        return 0;
      }
    }
  }
  else if (param_2 < 0x212) {
    if (param_2 == 0x211) {
switchD_0042f73d_caseD_231:
      SetTimer_50ms_DAT_00884eb8();
      return 0;
    }
    switch(param_2) {
    case 0x137:
    case 0x138:
      goto switchD_0042f67f_caseD_137;
    case 0x200:
      if (iVar1 != 0) {
        TrackMouseLeave_NotifySlot0C_Code3(param_4 & 0xffff,param_4 >> 0x10);
        return 0;
      }
      break;
    case 0x201:
      if (iVar1 != 0) {
        uVar3 = CallVfunc1c_EachInField1c_Return0();
        return uVar3;
      }
      break;
    case 0x202:
      if (iVar1 != 0) {
        uVar3 = CallVfunc20_EachInField1c_Return0();
        return uVar3;
      }
      break;
    case 0x20a:
      pHVar6 = GetFocus();
      piVar2 = (int *)DlgCtrl_FindByVfunc44(pHVar6);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x3c))((int)(short)((uint)param_3 >> 0x10) / 0x78);
        return 0;
      }
    }
  }
  else {
    switch(param_2) {
    case 0x212:
    case 0x232:
      KillTimer_DAT_00884eb8();
      return 0;
    case 0x231:
      goto switchD_0042f73d_caseD_231;
    case 0x2a3:
      if (iVar1 != 0) {
        CursorLeave_NotifySlot0C_Code4();
      }
    }
  }
  return 0;
}

