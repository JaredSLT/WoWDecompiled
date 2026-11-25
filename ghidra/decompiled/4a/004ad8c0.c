
void __fastcall MailInfo_OrFlag4AndSignal(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_00b6efc0 != 0) {
    do {
      if (**(int **)(DAT_00b6ef54 + uVar2 * 4) == param_1) {
        iVar1 = *(int *)(DAT_00b6ef54 + uVar2 * 4);
        *(uint *)(iVar1 + 0x148) = *(uint *)(iVar1 + 0x148) | 4;
        FrameScript_SignalEvent();
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b6efc0);
  }
  return;
}

