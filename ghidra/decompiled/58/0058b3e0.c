
undefined4 __fastcall FindLink_Match44_48_IfIdxLt41_OrError57(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((param_1 != 0) && (param_2 < 0x29)) {
    uVar1 = FindLink_ThisPlus44_MatchField44_And_Field48(param_2,param_3);
    return uVar1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

