
/* re-sim.md: Slot order, which is not address order */

void __fastcall CharComponent_CompositeSlot0_Field228(int param_1)

{
  int iVar1;
  int *piVar2;
  
  CharComponent_BlitSlotUsingRect_b42450(0);
  piVar2 = (int *)(param_1 + 0x228);
  iVar1 = 2;
  do {
    if (*piVar2 != 0) {
      CharComponent_BlitSlotUsingZeroPair_b42450(0,*piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

