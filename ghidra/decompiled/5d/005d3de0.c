
undefined4 __fastcall SBig_GuardedApplyExportU32(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  SBig_CreateZero(&local_c);
  SBig_CreateZero(&local_10);
  thunk_LimbVec_WriteU32AtBaseIndex(local_c,param_2);
  LimbVec_DivideUnderField154(local_10,param_1,local_c);
  local_8 = 0;
  LimbVec_CopyOutExportedBytes(local_10,&local_8,4,0);
  SBig_Free(local_c);
  SBig_Free(local_10);
  return local_8;
}

