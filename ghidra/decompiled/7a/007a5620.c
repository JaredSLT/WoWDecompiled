
undefined4 FmodSound_Open82000OrLoopedUnlessGate(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FmodSound_GateSlotCountOrHash(param_1);
  if (cVar1 != '\0') {
    return 0;
  }
  if (param_2 == 1) {
    uVar2 = FmodSound_OpenStream82000IfGateClear(param_1,param_3);
    return uVar2;
  }
  uVar2 = FmodSound_OpenPlayLoopedStreamOrNull(param_2 + -1,0x82002,param_3,param_1);
  return uVar2;
}

