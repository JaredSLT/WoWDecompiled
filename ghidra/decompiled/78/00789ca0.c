
void __thiscall Slider_OnMouseDownSetPressedBit(int *param_1,undefined4 param_2)

{
  param_1[0xc5] = param_1[0xc5] | 8;
  (**(code **)(*param_1 + 0x3c))(param_2);
  CSimpleFrame_RunOnMouseDown(param_2);
  return;
}

