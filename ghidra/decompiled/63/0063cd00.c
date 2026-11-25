
void ConsoleClient_VWriteLineStack0c(char *param_1)

{
  undefined1 local_404 [1024];
  
  if (((param_1 != (char *)0x0) && (*param_1 != '\0')) && (DAT_00c4ec1c != 0)) {
    SStr_PrintfExplicitVa(local_404,0x400,param_1,&stack0x0000000c);
    ConsoleClient_WriteLine();
  }
  return;
}

