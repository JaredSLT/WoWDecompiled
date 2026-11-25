
void __thiscall Slider_OnScaledEdgesOr2f0(int param_1,undefined4 param_2)

{
  CLayoutFrame_WriteScaledEdges(param_2);
  *(uint *)(param_1 + 0x2f0) = *(uint *)(param_1 + 0x2f0) | 1;
  return;
}

