
undefined4 __fastcall SBig_CreateLoadByteSpan(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = param_1;
  SBig_CreateZero(&local_8);
  thunk_LimbVec_LoadLittleEndianBytes(local_8,param_1,param_2);
  return local_8;
}

