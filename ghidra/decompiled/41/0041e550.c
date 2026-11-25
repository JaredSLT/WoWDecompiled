
undefined4 __thiscall ZeroKey_AssignArgOrJoinBackdrop(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_10 [12];
  
  iVar1 = FrameScript_BackdropDword1c();
  if (iVar1 == 0) {
    ZeroKey_AssignOrEmptyRep(param_2);
    return param_1;
  }
  if (param_2 != 0) {
    uVar2 = ZeroKey_JoinCapped801ThenSwapVt801324(local_10,iVar1,param_2);
    Field8_AddRefThenVcall8Swap(uVar2);
    Field8_ReleaseThenSwapVtable();
  }
  return param_1;
}

