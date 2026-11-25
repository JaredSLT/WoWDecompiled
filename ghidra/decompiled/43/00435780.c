
void __fastcall OsGui_CaptureAndStoreDragRect(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  SetCapture(*(HWND *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x38) = 1;
  Cursor_StoreScreenPos();
  uVar2 = 1;
  GetParent(*(HWND *)(param_1 + 0x14));
  OsWindow_CopyClientOrWindowRect(uVar2);
  OsWindow_CopyClientOrWindowRect(0);
  piVar1 = (int *)(param_1 + 0x44);
  *piVar1 = local_14;
  *(undefined4 *)(param_1 + 0x48) = local_10;
  *(undefined4 *)(param_1 + 0x4c) = local_c;
  *(undefined4 *)(param_1 + 0x50) = local_8;
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) - local_20;
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) - local_20;
  *piVar1 = *piVar1 - local_24;
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) - local_24;
  OsGui_ApplySysCursor_EitherField34();
  return;
}

