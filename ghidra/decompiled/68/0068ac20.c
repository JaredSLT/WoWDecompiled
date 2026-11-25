
void __fastcall C811c0_Release1eSlotsZeroFlag(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = &DAT_00c811c0 + param_1 * 0x1e;
  iVar2 = 0x1e;
  do {
    if (*piVar1 != 0) {
      Fastcall_ReleaseAndDeleteAtZero();
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (&DAT_00c89da4)[param_1] = 0;
  return;
}

