
undefined4 * __fastcall GetPlayerBuff_SlotPtr(uint param_1)

{
  if ((-1 < (int)param_1) && (param_1 < 0x30)) {
    return &DAT_00bc6040 + param_1 * 4;
  }
  return (undefined4 *)0x0;
}

