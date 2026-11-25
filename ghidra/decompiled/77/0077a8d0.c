
void CSimpleEditBox_OnSizeChangedRelayout(undefined4 param_1,undefined4 param_2)

{
  CSimpleFrame_RunOnSizeChanged(param_1,param_2);
  CSimpleEditBox_LayoutTextFrames();
  return;
}

