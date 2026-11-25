
/* re-sim.md: size stated next to this address */

void __fastcall CharComponent_CompositeSlot6_Field3a8(int param_1)

{
  int iVar1;
  int *piVar2;
  
  CharComponent_BlitSlotUsingRect_b42450(6);
  piVar2 = (int *)(param_1 + 0x3a8);
  iVar1 = 6;
  do {
    if (*piVar2 != 0) {
      CharComponent_BlitSlotUsingZeroPair_b42450(6,*piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

