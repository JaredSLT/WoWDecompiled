
/* re-sim.md: size stated next to this address */

void __fastcall CharComponent_CompositeSlot3_Field2e8_Fallback20c(int param_1)

{
  int iVar1;
  int *piVar2;
  
  CharComponent_BlitSlotUsingRect_b42450(3);
  piVar2 = (int *)(param_1 + 0x2e8);
  if ((((*(int *)(param_1 + 0x2e8) == 0) && (*(int *)(param_1 + 0x2ec) == 0)) &&
      (*(int *)(param_1 + 0x2f0) == 0)) && (*(int *)(param_1 + 0x20c) != 0)) {
    CharComponent_BlitSlotUsingZeroPair_b42450(3,*(int *)(param_1 + 0x20c));
  }
  iVar1 = 5;
  do {
    if (*piVar2 != 0) {
      CharComponent_BlitSlotUsingZeroPair_b42450(3,*piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

