
void __fastcall FT_CallZone210VfuncC_FreeSlotsIf2b0(int param_1)

{
  if (*(int *)(param_1 + 0x210) != 0) {
    (**(code **)(*(int *)(param_1 + 0x210) + 0xc))();
  }
  if (*(int *)(param_1 + 0x2b0) != 0) {
    FT_FreeFiveDwordSlotsAndNameBuf();
    FT_Mem_FreeAndClear();
    return;
  }
  return;
}

