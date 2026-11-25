
void __thiscall CGxDeviceOpenGl_Write16AndSet3a50(int param_1,undefined4 param_2)

{
  GxMatrixRecord_Write16ToDirtySlot(param_2);
  *(undefined4 *)(param_1 + 0x3a50) = 1;
  return;
}

