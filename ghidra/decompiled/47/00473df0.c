
void Survey_SendOpcode4IfFlags(void)

{
  if ((DAT_00b421f0 != 0) && (DAT_00b421f4 != 0)) {
    RetOnly_37(s_Sending_survey_result_00838994);
    ClientServices_SendOpcode4BlobIf194();
    return;
  }
  return;
}

