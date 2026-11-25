
void __fastcall Sha1_DigestSpan(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  SSignature_InitSha1State();
  Sha1_AbsorbLenAndFoldBlocks(param_1,param_2);
  Sha1_AbsorbPadAndStoreDigest(param_3);
  return;
}

