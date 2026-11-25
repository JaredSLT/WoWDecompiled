
undefined8 __fastcall MasterLoot_CandidatePair(uint param_1)

{
  if (0x27 < param_1) {
    return 0;
  }
  return CONCAT44((&DAT_00c4dc3c)[param_1 * 2],(&DAT_00c4dc38)[param_1 * 2]);
}

