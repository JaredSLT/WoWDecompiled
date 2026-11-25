
undefined4 __fastcall Raster_SpanThenStoreShiftedXY(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  Outline_AppendSpan16UnlessFlag9();
  iVar1 = *param_1;
  iVar2 = param_1[1];
  Raster_StartCellAtClampedY((iVar2 << 2) >> 8);
  *(int *)(param_2 + 0x38) = iVar1 << 2;
  *(int *)(param_2 + 0x3c) = iVar2 << 2;
  return 0;
}

