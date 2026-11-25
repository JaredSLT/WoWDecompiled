
void OsNet_FillThenFormatSockAddr(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_14 [16];
  
  OsNet_FillInetAddr(local_14);
  OsNet_FormatSockAddr(param_2);
  return;
}

