
void __fastcall
Sha1State_Digest16ThenCStringThen16(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_18 [20];
  
  ChecksumExecutables_ResetSha1State();
  Sha1State_UpdateBytes(param_1,0x10);
  Sha1State_UpdateCString(param_3);
  Sha1State_WriteDigest20(local_18);
  ChecksumExecutables_ResetSha1State();
  Sha1State_UpdateBytes(param_2,0x10);
  Sha1State_UpdateBytes(local_18,0x14);
  Sha1State_WriteDigest20(param_4);
  return;
}

