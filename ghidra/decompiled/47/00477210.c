
/* re-sim.md: size stated next to this address */

void __fastcall CharComponent_CompositeSlot8_Fields1ac_1cc_1f0(int param_1)

{
  if (*(int *)(*(int *)(DAT_00b4231c + 4 +
                       (*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x18) * 2) * 0x28) + 4) <=
      *(int *)(param_1 + 0x24)) {
    CharComponent_BlitSlotUsingRect_b42450(8);
  }
  if (*(int *)(param_1 + 0x1ac) != 0) {
    CharComponent_BlitSlotUsingZeroPair_b42450(8,*(int *)(param_1 + 0x1ac));
  }
  if (*(int *)(param_1 + 0x1cc) != 0) {
    CharComponent_BlitSlotUsingZeroPair_b42450(8,*(int *)(param_1 + 0x1cc));
  }
  if (*(int *)(param_1 + 0x1f0) != 0) {
    CharComponent_BlitSlotUsingZeroPair_b42450(8,*(int *)(param_1 + 0x1f0));
  }
  return;
}

