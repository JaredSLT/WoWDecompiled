
void __fastcall SBig_AddWordThenFree(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_8;
  
  local_8 = param_1;
  SBig_CreateZero(&local_8);
  thunk_LimbVec_WriteU32AtBaseIndex(local_8,param_3);
  LimbVec_CallAddWithThird(param_1,param_2,local_8);
  SBig_Free(local_8);
  return;
}

