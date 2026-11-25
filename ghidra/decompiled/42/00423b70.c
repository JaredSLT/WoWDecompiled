
void __fastcall EvtInput_WhileMaskDispatchTick(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  while (DAT_00883f40 != 0) {
    uVar1 = thunk_ServerLink_TruncTickOrTsc();
    EvtInput_ClearBitNormDispatch(param_2,param_3,1,uVar1);
  }
  return;
}

