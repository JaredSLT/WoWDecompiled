
void TradeFrame_ReleaseItemLocks(void)

{
  int *piVar1;
  
  piVar1 = &DAT_00b716d0;
  do {
    if (*piVar1 != 0 || piVar1[1] != 0) {
      GameUI_ClearItemLockBit(*piVar1,piVar1[1]);
    }
    piVar1 = piVar1 + 2;
  } while ((int)piVar1 < 0xb71708);
  return;
}

