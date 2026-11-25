
void LCDProgressBar_TruncMapValueToSpan(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  LCDProgressBar_MapValueToSpan((float)param_1,(float)param_2,(float)param_3,(float)param_4,(float)param_5);
  TheTruncateItCalls();
  return;
}

