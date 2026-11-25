
undefined4 __fastcall SBig_CompareToOneLimb(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  local_8 = param_1;
  SBig_CreateZero(&local_8);
  thunk_LimbVec_WriteU32AtBaseIndex(local_8,param_2);
  uVar1 = thunk_LimbVec_CompareFromIndex(param_1,local_8);
  SBig_Free(local_8);
  return uVar1;
}

