
void __thiscall Slider_OnMouseUpClearPressedBit(int param_1,undefined4 param_2)

{
  *(uint *)(param_1 + 0x314) = *(uint *)(param_1 + 0x314) & 0xfffffff7;
  CSimpleFrame_RunOnMouseUp(param_2);
  return;
}

