
undefined4 __fastcall Cmd_LogUnusedTextures(undefined4 param_1,char *param_2)

{
  undefined1 local_208 [256];
  undefined1 local_108 [256];
  undefined4 local_8;
  
  if (*param_2 == '\0') {
    ConsoleClient_WriteLine();
    return 0;
  }
  FormatTime_mdy_HMS();
  OsPath_CreateWideDirAndParents();
  SStr_PrintfVaStack(local_208,0x100,s_Logs__s__s_log_008680b8,param_2,local_108);
  StormLog_OpenNamedSlot(local_208,1,&local_8);
  CTexture_LogUnusedFormats();
  StormLog_FlushCloseFreeSlot(local_8);
  return 1;
}

