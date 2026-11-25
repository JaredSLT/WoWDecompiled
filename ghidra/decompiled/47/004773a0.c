
/* re-sim.md: size stated next to this address */

void __fastcall CharComponent_CompositeSlot5_Field368_Fallback208(int param_1)

{
  int iVar1;
  int *piVar2;
  
  CharComponent_BlitSlotUsingRect_b42450(5);
  piVar2 = (int *)(param_1 + 0x368);
  if (((*(int *)(param_1 + 0x368) == 0) && (*(int *)(param_1 + 0x36c) == 0)) &&
     (*(int *)(param_1 + 0x208) != 0)) {
    CharComponent_BlitSlotUsingZeroPair_b42450(5,*(int *)(param_1 + 0x208));
  }
  iVar1 = 3;
  do {
    if (*piVar2 != 0) {
      CharComponent_BlitSlotUsingZeroPair_b42450(5,*piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

