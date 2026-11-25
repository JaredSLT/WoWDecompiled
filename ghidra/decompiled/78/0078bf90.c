
void __thiscall ColorSelect_OnMouseUpClearCaptureBytes(int param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x315) = 0;
  CSimpleFrame_RunOnMouseUp(param_2);
  return;
}

