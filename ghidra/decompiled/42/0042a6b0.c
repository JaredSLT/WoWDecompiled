
void __fastcall SetFileTime_PassFourArgs(HANDLE param_1,FILETIME *param_2,FILETIME *param_3,FILETIME *param_4)

{
  SetFileTime(param_1,param_2,param_3,param_4);
  return;
}

