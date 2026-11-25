
undefined4 __fastcall QuadRec_AnySlotSet(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)(param_1 + 0xc);
  do {
    if (*piVar2 != 0) {
      return 1;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 9;
  } while (iVar1 < 4);
  return 0;
}

