
void __fastcall HashReader_FeedWdbSurveyIfOpen(undefined4 param_1,undefined4 param_2)

{
  if (DAT_00b421c0 != 0) {
    HashReader_LockedFeedThenStoreMd5Match(param_1,param_2);
  }
  return;
}

