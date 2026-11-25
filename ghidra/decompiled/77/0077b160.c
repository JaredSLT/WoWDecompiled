
undefined4 __thiscall CSimpleEditBox_HandleKey(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0xd4) == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if (iVar1 == 0x212) {
    return 0;
  }
  if ((((*(byte *)(param_1 + 0x318) & 0x10) != 0) &&
      ((((iVar1 == 0x204 || (iVar1 == 0x206)) || (iVar1 == 0x205)) || (iVar1 == 0x207)))) &&
     (iVar1 = EvtContext_FindLockedNode8(), iVar1 == 0)) {
    return 0;
  }
  if ((DAT_00cf4dc8 == 0) && ((*(byte *)(param_1 + 0x318) & 1) != 0)) {
    CSimpleEditBox_TakeFocusNotifyIme();
  }
  else if (param_1 != DAT_00cf4dc8) {
    return 0;
  }
  CSimpleEditBox_FlushLayoutDirty();
  iVar1 = *(int *)(param_2 + 0x10);
  if (iVar1 < 0x201) {
    if (iVar1 == 0x200) {
      if (*(int *)(param_1 + 0x400) != 0) {
        FrameScript_PushObjectCallHandler(param_1 + 0x400);
      }
      CSimpleEditBox_NotifySlotObject(1);
      return 1;
    }
    switch(iVar1) {
    case 0x41:
    case 0x61:
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 != 0) {
        CSimpleEditBox_StoreHighlightRange(0,0xffffffff);
        return 1;
      }
      break;
    case 0x42:
    case 0x62:
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 != 0) goto LAB_0077b289;
      break;
    case 0x43:
    case 0x58:
    case 99:
    case 0x78:
      iVar1 = EvtContext_FindLockedNode8();
      if ((iVar1 != 0) && (*(int *)(param_1 + 0x35c) != *(int *)(param_1 + 0x360))) {
        CSimpleEditBox_CopySelectionToClipboard();
        if ((*(int *)(param_2 + 0x10) == 0x58) || (*(int *)(param_2 + 0x10) == 0x78)) {
          CSimpleEditBox_EraseHighlightFields();
          return 1;
        }
      }
      break;
    case 0x44:
    case 100:
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 != 0) {
LAB_0077b2b5:
        CSimpleEditBox_DeleteForwardOrEraseHighlight();
        return 1;
      }
      break;
    case 0x46:
    case 0x66:
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 != 0) goto LAB_0077b25d;
      break;
    case 0x4b:
    case 0x6b:
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 != 0) {
        CSimpleEditBox_DeleteRunsAfterCursor();
        return 1;
      }
      break;
    case 0x4e:
    case 0x6e:
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 == 0) {
        return 1;
      }
LAB_0077b357:
      CSimpleEditBox_RecallHistoryNext();
      break;
    case 0x50:
    case 0x70:
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 != 0) goto LAB_0077b337;
      break;
    case 0x55:
    case 0x75:
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 != 0) {
        CSimpleEditBox_DeleteRunsBeforeCursor();
        return 1;
      }
      break;
    case 0x56:
    case 0x76:
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 != 0) {
        CSimpleEditBox_InsertClipboardUtf8();
        return 1;
      }
      break;
    case 0x57:
    case 0x77:
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 != 0) {
        CSimpleEditBox_DeleteWordBackOrHighlight();
        return 1;
      }
    }
  }
  else {
    switch(iVar1) {
    case 0x201:
      if ((*(byte *)(param_1 + 0x318) & 2) == 0) {
        DAT_00cf4dc4 = 1;
        if (*(int *)(param_1 + 0x3f8) != 0) {
          FrameScript_PushObjectCallHandler((int *)(param_1 + 0x3f8));
        }
        CSimpleEditBox_NotifySlotObject(0);
        DAT_00cf4dc4 = 0;
        return 1;
      }
      CSimpleEditBox_Step_2(&DAT_00835144,0,1,0);
      return 1;
    case 0x202:
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 == 0) {
        CSimpleEditBox_DeleteBackOrEraseHighlight();
        return 1;
      }
      CSimpleEditBox_DeleteWordBackOrHighlight();
      return 1;
    case 0x203:
      if (*(int *)(param_1 + 0x410) != 0) {
        FrameScript_PushObjectCallHandler(param_1 + 0x410);
      }
      CSimpleEditBox_NotifySlotObject(3);
      return 1;
    case 0x204:
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 != 0) {
        uVar2 = EvtContext_FindLockedNode8();
        CSimpleEditBox_CursorWordLeftMaybeClear(uVar2);
        return 1;
      }
LAB_0077b289:
      uVar2 = EvtContext_FindLockedNode8();
      CSimpleEditBox_CursorRunLeft(uVar2);
      return 1;
    case 0x205:
      if ((*(byte *)(param_1 + 0x318) & 2) != 0) {
        uVar2 = EvtContext_FindLockedNode8();
        CSimpleEditBox_CursorLetterLeft(uVar2);
        return 1;
      }
LAB_0077b337:
      CSimpleEditBox_RecallHistoryPrev();
      return 1;
    case 0x206:
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 != 0) {
        uVar2 = EvtContext_FindLockedNode8();
        CSimpleEditBox_CursorWordRightMaybeClear(uVar2);
        return 1;
      }
LAB_0077b25d:
      uVar2 = EvtContext_FindLockedNode8();
      CSimpleEditBox_CursorRunRight(uVar2);
      return 1;
    case 0x207:
      if ((*(byte *)(param_1 + 0x318) & 2) != 0) {
        uVar2 = EvtContext_FindLockedNode8();
        CSimpleEditBox_CursorLetterRight(uVar2);
        return 1;
      }
      goto LAB_0077b357;
    case 0x208:
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 == 0) {
        iVar1 = EvtContext_FindLockedNode8();
        if (iVar1 != 0) {
          CSimpleEditBox_InsertClipboardUtf8();
          return 1;
        }
      }
      else if (*(int *)(param_1 + 0x35c) != *(int *)(param_1 + 0x360)) {
        CSimpleEditBox_CopySelectionToClipboard();
        return 1;
      }
      break;
    case 0x209:
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 == 0) {
        iVar1 = EvtContext_FindLockedNode8();
        if (iVar1 != 0) {
          CSimpleEditBox_DeleteWordFwdOrHighlight();
          return 1;
        }
        goto LAB_0077b2b5;
      }
      if (*(int *)(param_1 + 0x35c) != *(int *)(param_1 + 0x360)) {
        CSimpleEditBox_CopySelectionToClipboard();
        CSimpleEditBox_EraseHighlightFields();
        return 1;
      }
      break;
    case 0x20a:
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 == 0) {
        uVar2 = EvtContext_FindLockedNode8();
        CSimpleEditBox_CursorRunToPrevNl(uVar2);
        return 1;
      }
      uVar2 = EvtContext_FindLockedNode8();
      CSimpleEditBox_CursorRunToStart(uVar2);
      return 1;
    case 0x20b:
      iVar1 = EvtContext_FindLockedNode8();
      if (iVar1 == 0) {
        uVar2 = EvtContext_FindLockedNode8();
        CSimpleEditBox_CursorRunToNextNl(uVar2);
        return 1;
      }
      uVar2 = EvtContext_FindLockedNode8();
      CSimpleEditBox_CursorRunToEnd(uVar2);
      return 1;
    }
  }
  return 1;
}

