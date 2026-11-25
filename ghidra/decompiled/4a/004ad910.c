
void __fastcall MailInfo_RemoveByIdAndSignal(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = 0;
  if (DAT_00b6efc0 != 0) {
    do {
      if (**(int **)(DAT_00b6ef54 + uVar1 * 4) == param_1) {
        DAT_00b6efc0 = DAT_00b6efc0 - 1;
        if (uVar1 < DAT_00b6efc0) {
          do {
            puVar3 = *(undefined4 **)(DAT_00b6ef54 + 4 + uVar1 * 4);
            puVar4 = *(undefined4 **)(DAT_00b6ef54 + uVar1 * 4);
            for (iVar2 = 0x98; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + 1;
              puVar4 = puVar4 + 1;
            }
            uVar1 = uVar1 + 1;
          } while (uVar1 < DAT_00b6efc0);
        }
        FrameScript_SignalEvent();
        return;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b6efc0);
  }
  return;
}

