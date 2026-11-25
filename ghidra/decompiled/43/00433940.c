
void __thiscall OsGuiTree_BeginImageDrag(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int local_1c;
  int local_18;
  int local_c;
  int local_8;
  
  OsWindow_SetFocusIfSelected();
  Tvm_SelectCaretOrSetTvState(param_2,1);
  iVar2 = param_3;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(int *)(param_1 + 0x54) = param_3;
  *(int *)(param_1 + 0x58) = param_4;
  iVar1 = CallField60OrZero();
  if (iVar1 != 0) {
    OsGuiTree_ReplaceNormalImageList(param_2);
    OsGui_WindowPointInParent(&local_8,&param_3,0);
    iVar2 = iVar2 + local_8;
    param_4 = param_3 + param_4;
    local_c = iVar2;
    Tvm_CopyItemTextRectSwapped(&local_1c,param_2);
    iVar1 = (param_4 - local_1c) - param_3;
    iVar2 = (iVar2 - local_18) - local_8;
    WinInfo_StoreClientOrWindowOrigin(&local_8,&param_3,0);
    ImageList_BeginDrag(*(HIMAGELIST *)(param_1 + 0x5c),0,iVar2 + 0x10,iVar1);
    ImageList_DragEnter(*(HWND *)(*(int *)(param_1 + 8) + 4),local_c - local_8,param_4 - param_3);
    SetCapture(*(HWND *)(*(int *)(param_1 + 8) + 4));
    *(undefined4 *)(param_1 + 0x4c) = param_2;
    *(undefined4 *)(param_1 + 0x40) = 1;
  }
  return;
}

