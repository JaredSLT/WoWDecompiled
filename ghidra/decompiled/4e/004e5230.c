
undefined4 __fastcall IsUsableAction_SlotFields(uint param_1,undefined4 *param_2)

{
  if ((-1 < (int)param_1) && (param_1 < 0x78)) {
    *param_2 = (&DAT_00bc67a0)[param_1];
    return (&DAT_00bc6b60)[param_1];
  }
  return 0;
}

