
undefined4 __fastcall B4231cSlot_ReturnFirstDwordAtPtr4(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)(DAT_00b4231c + (param_2 + param_1 * 2) * 0x28);
  puVar2 = (undefined4 *)piVar1[1];
  if ((puVar2 != (undefined4 *)0x0) && (0 < *piVar1)) {
    return *puVar2;
  }
  return 0;
}

