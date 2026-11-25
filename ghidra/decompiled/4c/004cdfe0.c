
void __fastcall AuctionLists_RemoveIdAndSignal(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = 0;
  if (DAT_00b7261c != 0) {
LAB_004cdff1:
    if (*(int *)((&DAT_00b72278)[uVar1] + 4) != param_1) goto code_r0x004cdffd;
    DAT_00b7261c = DAT_00b7261c - 1;
    if (uVar1 < DAT_00b7261c) {
      do {
        puVar3 = (undefined4 *)(&DAT_00b7227c)[uVar1];
        puVar4 = (undefined4 *)(&DAT_00b72278)[uVar1];
        for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < DAT_00b7261c);
    }
    if (DAT_00b72644 == 0) {
      FrameScript_SignalEvent();
    }
  }
LAB_004ce043:
  uVar1 = 0;
  if (DAT_00b72624 != 0) {
    do {
      if (*(int *)((&DAT_00b72340)[uVar1] + 4) == param_1) {
        DAT_00b72624 = DAT_00b72624 - 1;
        if (uVar1 < DAT_00b72624) {
          do {
            puVar3 = (undefined4 *)(&DAT_00b72344)[uVar1];
            puVar4 = (undefined4 *)(&DAT_00b72340)[uVar1];
            for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + 1;
              puVar4 = puVar4 + 1;
            }
            uVar1 = uVar1 + 1;
          } while (uVar1 < DAT_00b72624);
        }
        if (DAT_00b72648 == 0) {
          FrameScript_SignalEvent();
        }
        break;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b72624);
  }
  uVar1 = 0;
  if (DAT_00b7262c != 0) {
    do {
      if (*(int *)((&DAT_00b72470)[uVar1] + 4) == param_1) {
        DAT_00b7262c = DAT_00b7262c - 1;
        if (uVar1 < DAT_00b7262c) {
          do {
            puVar3 = (undefined4 *)(&DAT_00b72474)[uVar1];
            puVar4 = (undefined4 *)(&DAT_00b72470)[uVar1];
            for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + 1;
              puVar4 = puVar4 + 1;
            }
            uVar1 = uVar1 + 1;
          } while (uVar1 < DAT_00b7262c);
        }
        if (DAT_00b7264c != 0) {
          return;
        }
        FrameScript_SignalEvent();
        return;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b7262c);
  }
  return;
code_r0x004cdffd:
  uVar1 = uVar1 + 1;
  if (DAT_00b7261c <= uVar1) goto LAB_004ce043;
  goto LAB_004cdff1;
}

