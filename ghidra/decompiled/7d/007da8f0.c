
int __fastcall Raster_NewWithNibbleTable(int param_1,int *param_2)

{
  int iVar1;
  int local_8;
  
  *param_2 = 0;
  local_8 = param_1;
  iVar1 = FT_Mem_AllocZero(&local_8);
  if (iVar1 == 0) {
    *(int *)(local_8 + 0x708) = param_1;
    Raster_FillNibbleSpreadTable();
    *param_2 = local_8;
  }
  return iVar1;
}

