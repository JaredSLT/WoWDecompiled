
void __thiscall Sha1State_DigestSpan(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_EDX;
  
  ChecksumExecutables_ResetSha1State();
  Sha1State_UpdateBytes(extraout_EDX,param_2);
  Sha1State_WriteDigest20(param_1);
  return;
}

