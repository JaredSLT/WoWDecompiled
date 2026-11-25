
undefined4 __fastcall GetActionCount_ItemSlot(uint param_1)

{
  if ((((-1 < (int)param_1) && (param_1 < 0x78)) && ((&DAT_00bc6980)[param_1] != 0)) &&
     (((&DAT_00bc6980)[param_1] & 0xf0000000) == 0x80000000)) {
    return (&DAT_00bc6390)[param_1];
  }
  return 0;
}

