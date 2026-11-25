
void __fastcall TickHistory_b41d18_StoreRate(int param_1)

{
  int local_8;
  
  if ((param_1 != DAT_00b41d18) || (DAT_00b41d14 == 0)) {
    local_8 = 7;
    do {
      (&DAT_00b41d18)[local_8] = (&DAT_00b41d14)[local_8];
      (&DAT_00b41cf8)[local_8] = *(undefined4 *)(local_8 * 4 + 0xb41cf4);
      local_8 = local_8 + -1;
      DAT_00b41d18 = param_1;
    } while (local_8 != 0);
  }
  DAT_00b41cf8 = thunk_ServerLink_TruncTickOrTsc();
  if ((DAT_00b41d14 != 0) && (DAT_00b41d18 - DAT_00b41d34 < 0)) {
    DAT_00b41df0 = -(((DAT_00b41cf8 - DAT_00b41d14) / (DAT_00b41d18 - DAT_00b41d34)) * param_1);
  }
  return;
}

