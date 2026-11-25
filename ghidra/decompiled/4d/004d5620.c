
undefined4 __fastcall FactionStanding_IdAtSlot(uint param_1)

{
  if ((-1 < (int)param_1) && (param_1 < 0x40)) {
    return (&DAT_00b73290)[param_1 * 4];
  }
  return 0;
}

