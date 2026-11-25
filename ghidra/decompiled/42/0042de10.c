
void __fastcall Wnd_ApplyDragDelta(undefined4 param_1,undefined4 param_2)

{
  int local_10;
  int local_c;
  undefined4 local_8;
  
  if (DAT_00884e64 != 0) {
    local_10 = (short)param_2 - DAT_00884e54;
    local_8._2_2_ = (short)((uint)param_2 >> 0x10);
    local_c = local_8._2_2_ - DAT_00884e58;
    local_8 = param_2;
    if (DAT_00884e60 == 2) {
      Wnd_MoveWindowBySavedRect();
      return;
    }
    Wnd_AdjustSavedRectSendSizing(&local_10);
  }
  return;
}

