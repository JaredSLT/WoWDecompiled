
undefined4 __fastcall ZeroKey_AssignLowOrJoinBackdropPair(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 local_10 [12];
  
  FrameScript_BackdropDword1c();
  uVar4 = FrameScript_BackdropDword1c();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  if (iVar3 == 0) {
    ZeroKey_AssignOrEmptyRep(iVar1);
    return param_1;
  }
  if (iVar1 != 0) {
    uVar2 = ZeroKey_JoinCapped801ThenSwapVt801324(local_10,iVar3,iVar1);
    Field8_AddRefThenVcall8Swap(uVar2);
    Field8_ReleaseThenSwapVtable();
  }
  return param_1;
}

