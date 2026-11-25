
void __fastcall EvtSched_DecCountAndUpdatePeerProgress(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  SSync_LockedInc();
  Import_EnterCriticalSection();
  uVar1 = *(uint *)(DAT_00883f18 + param_1 * 4);
  if (uVar1 != 0) {
    uVar3 = *(int *)(uVar1 + 0x10) - *(int *)(param_2 + 0x50);
    uVar2 = *(int *)(uVar1 + 0x18) - 1;
    *(uint *)(uVar1 + 0x10) = uVar3;
    *(uint *)(uVar1 + 0x18) = uVar2;
    if (uVar2 == 0) {
      *(undefined4 *)(uVar1 + 0x14) = 0;
    }
    else {
      *(uint *)(uVar1 + 0x14) = uVar3 / uVar2;
    }
    if (((DAT_00883eec & 1) != 0) || (uVar2 = DAT_00883eec, DAT_00883eec == 0)) {
      uVar2 = 0;
    }
    for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 4)) {
      if ((uVar2 != uVar1) && (uVar3 = *(uint *)(uVar2 + 0x14), uVar3 != 0)) {
        if (uVar3 + *(int *)(uVar1 + 0x10) <= *(uint *)(uVar2 + 0x10)) {
          uVar3 = *(int *)(uVar2 + 0x1c) +
                  (*(uint *)(uVar2 + 0x10) - *(int *)(uVar1 + 0x10)) / uVar3;
          *(uint *)(uVar2 + 0x1c) = uVar3;
          if (*(uint *)(uVar2 + 0x18) <= uVar3) {
            uVar3 = *(uint *)(uVar2 + 0x18);
          }
          *(uint *)(uVar2 + 0x1c) = uVar3;
        }
      }
    }
  }
  Import_LeaveCriticalSection_3();
  SSync_LockedDec();
  return;
}

