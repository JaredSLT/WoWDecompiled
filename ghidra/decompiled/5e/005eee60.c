
undefined4 SMSG_PETITION_SHOW_SIGNATURES(undefined4 param_1)

{
  undefined1 *puVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  undefined1 *local_c;
  undefined1 *local_8;
  
  TheEightByteReader(&local_20);
  TheEightByteReader(&local_18);
  CDataStore_ReadU32(local_10);
  TheByteReader((int)&param_1 + 3);
  Crt_chkstk_Probe();
  local_c = &stack0xffffffd4;
  Crt_chkstk_Probe();
  uVar4 = 0;
  local_8 = &stack0xffffffd4;
  puVar1 = &stack0xffffffd4;
  if (param_1._3_1_ != 0) {
    do {
      TheEightByteReader(local_c + uVar4 * 8);
      CDataStore_ReadU32(local_8 + uVar4 * 4);
      bVar3 = (char)uVar4 + 1;
      uVar4 = (uint)bVar3;
      puVar1 = local_8;
    } while (bVar3 < param_1._3_1_);
  }
  local_8 = puVar1;
  cVar2 = IgnoreList_MatchGuidPair(local_18,local_14);
  if (cVar2 == '\0') {
    Petition_ReplaceShownAndDecline(local_20,local_1c);
    PetitionInfo_ApplySigners(local_8);
  }
  return 1;
}

