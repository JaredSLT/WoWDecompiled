
void Grunt_Sha1DigestThreeSpans(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  Grunt_Sha1StoreInitWords();
  Sha1_UpdateBytes(param_3);
  Sha1_UpdateBytes(param_5);
  Sha1_UpdateBytes(0x14);
  Sha1_WriteDigest20();
  return;
}

