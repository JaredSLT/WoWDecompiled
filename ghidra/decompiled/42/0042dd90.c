
undefined4 WndMsg_ReleaseThenPushButtonD(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = WndMsg_MapMouseToButtonCode(&param_1);
  uVar1 = param_1;
  if (iVar2 == 0) {
    return 0;
  }
  DAT_00884e1c = DAT_00884e1c & ~param_1;
  if (DAT_00884e1c == 0) {
    DAT_00884e30 = 1;
    ReleaseCapture();
    DAT_00884e30 = 0;
  }
  uVar3 = ServerLink_PushCursorReturnXButton(uVar1,0xd);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar3;
  }
  return 1;
}

