
undefined4 __fastcall WorldXy_StoreGridColorOrMask(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = WorldXy_ReturnFineGridBit();
  if (cVar1 != '\0') {
    *param_2 = DAT_00c6328c;
    return 1;
  }
  *param_2 = 0x1010101;
  return 0;
}

