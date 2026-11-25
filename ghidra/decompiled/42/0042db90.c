
undefined4 __thiscall WndMsg_CaptureThenPushButton9(HWND param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = WndMsg_MapMouseToButtonCode(&param_2);
  if (iVar1 == 0) {
    return 0;
  }
  if (DAT_00884e1c == 0) {
    SetCapture(param_1);
  }
  DAT_00884e1c = DAT_00884e1c | param_2;
  uVar2 = ServerLink_PushCursorReturnXButton(param_2,9);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar2;
  }
  return 1;
}

