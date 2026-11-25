
undefined4 __fastcall Return_DAT_00b6e668_Slot_Plus_DAT_00c0e080_OrZero(uint param_1)

{
  int iVar1;
  
  if ((((param_1 < DAT_00b6e664) && (iVar1 = *(int *)(param_1 * 0x10024 + DAT_00b6e668), -1 < iVar1)
       ) && (iVar1 <= DAT_00c0daac)) && (iVar1 = *(int *)(DAT_00c0daa8 + iVar1 * 4), iVar1 != 0)) {
    return *(undefined4 *)(iVar1 + 0x10 + DAT_00c0e080 * 4);
  }
  return 0;
}

