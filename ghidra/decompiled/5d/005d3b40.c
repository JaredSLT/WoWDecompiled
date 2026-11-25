
undefined4 __fastcall SBig_CreateStoreOneLimb(undefined4 param_1)

{
  undefined4 local_8;
  
  local_8 = param_1;
  SBig_CreateZero(&local_8);
  thunk_LimbVec_WriteU32AtBaseIndex(local_8,param_1);
  return local_8;
}

