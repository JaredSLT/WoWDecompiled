
void __fastcall Raster_StepLineYShift2(int param_1)

{
  Raster_StepLineAcrossCells(*(int *)(param_1 + 4) << 2);
  return;
}

