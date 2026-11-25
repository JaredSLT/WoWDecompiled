
void __fastcall CGxDevice_FreeNodeIfNotPoolResize(int param_1)

{
  int iVar1;
  int local_8;
  
  if (param_1 != 0) {
    local_8 = param_1;
    iVar1 = thunk_GxPoolSlot_ResizeStoreDims(0);
    if (local_8 != iVar1) {
      CGxDevice_FreeTrackedNode(&local_8);
    }
  }
  return;
}

