
/* re-sim.md: size stated next to this address */

void __fastcall CharComponent_CompositeSlot4_Field328(int param_1)

{
  int iVar1;
  int *piVar2;
  
  CharComponent_BlitSlotUsingRect_b42450(4);
  piVar2 = (int *)(param_1 + 0x328);
  iVar1 = 5;
  do {
    if (*piVar2 != 0) {
      CharComponent_BlitSlotUsingZeroPair_b42450(4,*piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

