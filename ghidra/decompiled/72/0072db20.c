
void __fastcall LCD_BindHandlesOrVirt84(int param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x78) == -1) {
    iVar1 = ClsidServerBinary_InvokeSlot3(param_1 + 0x8c);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0xa0);
      *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
    }
  }
  if (*(int *)(param_1 + 0x7c) != -1) {
    ClsidServerBinary_InvokeSlot7(*(int *)(param_1 + 0x7c));
    *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  }
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = ClsidServerBinary_InvokeSlot5(*(undefined4 *)(param_1 + 0x78),0,&local_14);
  if (iVar1 == 0) {
    local_28 = *(undefined4 *)(param_1 + 0x78);
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_24 = 0;
    iVar1 = ClsidServerBinary_InvokeSlot6(&local_28);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x7c) = local_18;
      ClsidServerBinary_InvokeSlot19(local_18,1);
    }
  }
  else if (iVar1 != 0x103) {
    LCD_CallVirt84And88();
    return;
  }
  return;
}

