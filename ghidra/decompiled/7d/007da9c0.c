
void __fastcall Raster_SetAlignedWorkBuffer(int param_1,int param_2,uint param_3)

{
  if (((param_1 != 0) && (param_2 != 0)) && (0xfff < (int)param_3)) {
    *(int *)(param_1 + 0x20) = param_2;
    *(uint *)(param_1 + 0x24) = param_2 + (param_3 & 0xfffffffc);
  }
  return;
}

