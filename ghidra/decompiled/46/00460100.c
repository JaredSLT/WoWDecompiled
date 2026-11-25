
int __fastcall CRndSeed_OffsetByMulHiWhenBelow(int param_1,int param_2)

{
  if (param_1 < param_2) {
    CRndSeed__SetSeed(0);
    param_2 = GuildTabardEmblem_MulHiU32();
    param_2 = param_2 + param_1;
  }
  return param_2;
}

