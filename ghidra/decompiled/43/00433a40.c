
void __thiscall OsGuiTree_MoveDragAndHit(int param_1,int param_2,int param_3)

{
  int local_3c;
  int local_38;
  int local_2c;
  int local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    WinInfo_StoreClientOrWindowOrigin(&local_10,&local_14,1);
    WinInfo_StoreClientOrWindowOrigin(&local_1c,&local_18,0);
    OsGui_WindowPointInParent(&local_8,&local_c,0);
    param_2 = local_10 + param_2;
    param_3 = local_14 + param_3;
    ImageList_DragMove(param_2 - local_1c,param_3 - local_18);
    local_2c = param_2 - local_8;
    local_28 = param_3 - local_c;
    SendMessageA(*(HWND *)(param_1 + 0x14),0x1111,0,(LPARAM)&local_2c);
    *(int *)(param_1 + 0x50) = local_20;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    if (local_20 != 0) {
      Tvm_CopyItemTextRectSwapped(&local_3c,local_20);
      *(int *)(param_1 + 0x54) = (param_2 - local_38) - local_8;
      *(int *)(param_1 + 0x58) = (param_3 - local_3c) - local_c;
    }
    *(undefined4 *)(param_1 + 0x48) = 1;
    CallField60OrZero();
  }
  return;
}

