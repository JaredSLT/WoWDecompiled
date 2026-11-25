
void HashReader_FeedPatchMpqElseWdb(void)

{
  if (DAT_00b42260 != 0) {
    HashReader_FeedPatchMpqIfOpen();
    return;
  }
  if (DAT_00b421c0 != 0) {
    HashReader_FeedWdbSurveyIfOpen();
    return;
  }
  return;
}

