
void __fastcall Raster_StartCellAtClampedY(int param_1,int param_2,int param_3)

{
  if (param_2 < *(int *)(param_1 + 0xc)) {
    param_2 = *(int *)(param_1 + 0xc) + -1;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(int *)(param_1 + 0x28) = param_2;
  *(int *)(param_1 + 0x2c) = param_3;
  *(int *)(param_1 + 0x40) = param_3 << 8;
  *(undefined4 *)(param_1 + 0x24) = 0;
  Raster_SetCellAppendSpan(param_3);
  return;
}

