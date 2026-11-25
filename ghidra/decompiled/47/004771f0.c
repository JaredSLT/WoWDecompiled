
/* re-sim.md: size stated next to this address */

void __fastcall CharComponent_CompositeSlot2_Field2a8(int param_1)

{
  CharComponent_BlitSlotUsingRect_b42450(2);
  if (*(int *)(param_1 + 0x2a8) != 0) {
    CharComponent_BlitSlotUsingZeroPair_b42450(2,*(int *)(param_1 + 0x2a8));
  }
  return;
}

