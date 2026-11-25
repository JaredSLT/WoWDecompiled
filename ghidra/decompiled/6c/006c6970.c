
void __fastcall EffectM2_DecCountReleaseThenFreelist(undefined4 param_1)

{
  DAT_00ce86d4 = DAT_00ce86d4 + -1;
  EffectM2_ReleaseThenFreelist();
  Freelist_PushNodeDecLive(param_1,0,0);
  return;
}

