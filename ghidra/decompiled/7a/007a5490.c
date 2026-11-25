
undefined4 FmodSound_OpenStream1000IfGateClear(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FmodSound_GateSlotCountOrHash(param_1);
  if (cVar1 != '\0') {
    return 0;
  }
  uVar2 = FmodSound_OpenPlayStreamOrNull(0x1000,param_2,param_1);
  return uVar2;
}

