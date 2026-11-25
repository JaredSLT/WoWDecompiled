
/* re-sim.md: size stated next to this address */

void __fastcall CharComponent_CompositeSlot9_Fields1a8_1c8_1ec(int param_1)

{
  if (*(int *)(*(int *)(DAT_00b4231c + 4 +
                       (*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x18) * 2) * 0x28) + 4) <=
      *(int *)(param_1 + 0x24)) {
    CharComponent_BlitSlotUsingRect_b42450(9);
  }
  if (*(int *)(param_1 + 0x1a8) != 0) {
    CharComponent_BlitSlotUsingZeroPair_b42450(9,*(int *)(param_1 + 0x1a8));
  }
  if (*(int *)(param_1 + 0x1c8) != 0) {
    CharComponent_BlitSlotUsingZeroPair_b42450(9,*(int *)(param_1 + 0x1c8));
  }
  if (*(int *)(param_1 + 0x1ec) != 0) {
    CharComponent_BlitSlotUsingZeroPair_b42450(9,*(int *)(param_1 + 0x1ec));
  }
  return;
}

