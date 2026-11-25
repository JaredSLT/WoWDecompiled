
/* loop.md: The window procedure */

uint __fastcall TheWindowProcedure(HWND param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  PVOID pvParam;
  tagPOINT local_14;
  tagPOINT local_c;
  
  uVar2 = param_3;
  local_c.y = (LONG)param_1;
  if (param_2 < 0x201) {
    if (param_2 == 0x200) {
      if (DAT_00884e64 != 0) {
        local_c.x = (LONG)(short)param_4;
        local_c.y = (LONG)param_4._2_2_;
        ClientToScreen(param_1,&local_c);
        Wnd_ApplyDragDelta();
        return 0;
      }
      GetCursorPos(&local_14);
      if (DAT_00884e5c == 0) {
        ScreenToClient(param_1,&local_14);
        ServerLink_PushQuadTickRing16(local_14.x,local_14.y,0);
        TheWindowProcedure_StoreHwndPoint();
      }
      else if ((local_14.x != DAT_00884e38) ||
              (param_1 = (HWND)local_c.y, local_14.y != DAT_00884e3c)) {
        ServerLink_PushQuadTickRing16(local_14.x - DAT_00884e38,local_14.y - DAT_00884e3c,0);
        OsWindow_CenterCursorOnWindow();
        param_1 = (HWND)local_c.y;
      }
    }
    else if (param_2 < 0xa6) {
      if (0xa3 < param_2) {
        return 0;
      }
      switch(param_2) {
      case 5:
      case 0x7e:
        DAT_00884e40 = param_4;
        break;
      case 6:
        DAT_008333b0 = (uint)((short)param_3 != 0);
        DAT_00884e1c = 0;
        pvParam = DAT_00884cb4;
        if ((short)param_3 == 0) {
          pvParam = DAT_00884cb0;
        }
        SystemParametersInfoA(0x71,0,pvParam,0);
        ServerLink_PushQuadTickRing16(0,0,0);
        break;
      case 0x10:
switchD_0042d032_caseD_10:
        ServerLink_PushQuadTickRing16(0,0,0);
        return 0;
      case 0x51:
        goto switchD_0042d032_caseD_51;
      case 0xa1:
        TheWindowProcedure_BeginNcDrag(param_4);
        return 0;
      case 0xa2:
        Wnd_HandleNcHitAction(param_4);
        return 0;
      case 0xa3:
        TheWindowProcedure_NcDblClkCmd();
        return 0;
      }
    }
    else {
      switch(param_2) {
      case 0x100:
      case 0x101:
      case 0x104:
      case 0x105:
        iVar1 = TheWindowProcedure_VkToKeyId();
        if ((iVar1 != 0) &&
           ((ServerLink_PushQuadTickRing16(param_4 & 0xffff,0,0), param_3 != 0x303 ||
            (iVar1 = TheWindowProcedure_ModifierDown(), iVar1 == 0)))) {
          return 0;
        }
        break;
      case 0x102:
        if (0x1f < param_3) {
          if (0x7f < (param_3 & 0xff)) {
            GetACP();
          }
          ServerLink_PushQuadTickRing16((int)(short)param_4,0,0);
          return 0;
        }
        break;
      case 0x10d:
        ServerLink_PushQuadTickRing16(0,0,0);
        return 1;
      case 0x10e:
        ServerLink_PushQuadTickRing16(0,0,0);
        return 1;
      case 0x10f:
        bVar3 = (char)param_4 < '\0';
        if ((param_4 & 8) != 0) {
          bVar3 = bVar3 | 2;
        }
        if ((param_4 & 0x800) != 0) {
          bVar3 = bVar3 | 4;
        }
        ServerLink_PushQuadTickRing16(0,bVar3,0);
        return 1;
      case 0x112:
        if (param_3 == 0xf060) goto switchD_0042d032_caseD_10;
        if (DAT_00884e6c == (code *)0x0) {
          if (param_3 == 0xf100) {
            return 0;
          }
          goto LAB_0042d5a9;
        }
        goto LAB_0042d369;
      }
    }
  }
  else {
    switch(param_2) {
    case 0x201:
    case 0x204:
    case 0x207:
    case 0x20b:
      iVar1 = WndMsg_CaptureThenPushButton9(param_3,&param_3);
      if (iVar1 != 0) {
        return param_3;
      }
      break;
    case 0x202:
      if (DAT_00884e64 != 0) {
        local_14.x = (LONG)(short)param_4;
        local_14.y = (LONG)param_4._2_2_;
        ClientToScreen(param_1,&local_14);
        Wnd_HandleNcHitAction(CONCAT22((undefined2)local_14.y,(undefined2)local_14.x));
        return 0;
      }
    case 0x205:
    case 0x208:
    case 0x20c:
      iVar1 = WndMsg_ReleaseThenPushButtonD(param_3,&param_3);
      if (iVar1 != 0) {
        return param_3;
      }
      break;
    case 0x20a:
      if (DAT_00884e5c == 1) {
        local_14.x = DAT_00884e44;
        local_14.y = DAT_00884e48;
      }
      else {
        GetCursorPos(&local_14);
      }
      ScreenToClient(param_1,&local_14);
      ServerLink_PushQuadTickRing16(local_14.x,local_14.y,0);
      return 0;
    case 0x215:
      if (DAT_00884e30 == 0) {
        DAT_00884e1c = 0;
        GetCursorPos(&local_14);
        ScreenToClient(param_1,&local_14);
        ServerLink_PushQuadTickRing16(local_14.x,local_14.y,0);
        return 0;
      }
      break;
    case 0x281:
      ServerLink_PushQuadTickRing16(0,0,0);
      param_4 = 0;
      break;
    case 0x282:
      switch(param_3) {
      case 3:
        ServerLink_PushQuadTickRing16(0,param_4,0);
        break;
      case 4:
        ServerLink_PushQuadTickRing16(0,0,0);
        break;
      case 5:
        ServerLink_PushQuadTickRing16(0,param_4,0);
        break;
      case 6:
        ServerLink_PushQuadTickRing16(0,0,0);
      case 8:
switchD_0042d032_caseD_51:
        ServerLink_PushQuadTickRing16(0,0,0);
      }
      break;
    case 0x283:
    case 0x284:
    case 0x285:
      return 0;
    }
  }
  if (DAT_00884e6c == (code *)0x0) {
LAB_0042d5a9:
    uVar2 = DefWindowProcA(param_1,param_2,uVar2,param_4);
    return uVar2;
  }
LAB_0042d369:
  uVar2 = (*DAT_00884e6c)(uVar2,param_4);
  return uVar2;
}

