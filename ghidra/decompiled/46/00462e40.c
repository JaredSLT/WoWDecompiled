
void __fastcall FmodSound_ClearFourSlotsOnFlagChange(char param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 != '\0') && ((param_1 != '\0') != DAT_008364e0)) {
    piVar1 = &DAT_00b230b8;
    iVar2 = 4;
    do {
      if (*piVar1 != 0) {
        FmodSound_StopFreelistIfNonzero();
      }
      *piVar1 = 0;
      piVar1 = piVar1 + 0x1b;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  DAT_008364e0 = (uint)(param_1 != '\0');
  return;
}

