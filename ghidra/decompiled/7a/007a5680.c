
int FmodSound_Open1000OrLoopedUnlessGate(undefined4 param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FmodSound_GateSlotCountOrHash(param_1);
  if (cVar1 != '\0') {
    return 0;
  }
  if (param_2 == 1) {
    iVar2 = FmodSound_OpenStream1000IfGateClear(param_3,0);
    return iVar2;
  }
  iVar2 = FmodSound_OpenPlayLoopedStreamOrNull(param_2 + -1,0x1002,1,param_1);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_3 == '\0') {
    FmodSound_ToggleSlot88WithZero(0);
  }
  return iVar2;
}

