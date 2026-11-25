
void __fastcall FileFieldC_Fclose_ZeroSlots013(undefined4 *param_1)

{
  Crt_fclose(param_1[3]);
  param_1[3] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}

