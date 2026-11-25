
void __fastcall FT_UnpackTag8001Or8002OrZero(undefined4 param_1,short *param_2,undefined4 *param_3)

{
  int iVar1;
  short local_c [2];
  undefined4 local_8;
  
  *param_2 = 0;
  *param_3 = 0;
  iVar1 = FT_Stream_UnpackFieldsByCodes(local_c);
  if ((iVar1 == 0) && ((local_c[0] == -0x7fff || (local_c[0] == -0x7ffe)))) {
    *param_2 = local_c[0];
    *param_3 = local_8;
  }
  return;
}

