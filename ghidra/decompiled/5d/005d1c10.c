
void __fastcall Sha1State_DigestCString(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  char *extraout_EDX;
  char *pcVar3;
  
  ChecksumExecutables_ResetSha1State();
  uVar2 = 0xffffffff;
  pcVar3 = extraout_EDX;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  Sha1State_UpdateBytes(extraout_EDX,~uVar2 - 1);
  Sha1State_WriteDigest20(param_1);
  return;
}

