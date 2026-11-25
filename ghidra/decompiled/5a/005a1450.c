
void __thiscall CGxDeviceOpenGl_Write16AndVtblMatrix2(int param_1,undefined4 param_2)

{
  GxMatrixRecord_Write16ToDirtySlot(param_2);
  (**(code **)(**(int **)(param_1 + 0x38a8) + 0xb0))(*(int **)(param_1 + 0x38a8),2,param_2);
  return;
}

