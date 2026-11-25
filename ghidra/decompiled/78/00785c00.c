
void CSimpleMessageFrame_LayoutIfFlag11(undefined4 param_1,byte param_2)

{
  if ((param_2 & 0x11) != 0) {
    CSimpleMessageFrame_LayoutVisibleLines();
  }
  return;
}

