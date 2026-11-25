
void ConsoleClient_SetCvarFloatF(float param_1)

{
  undefined1 local_24 [32];
  
  SStr_PrintfVaStack(local_24,0x20,&DAT_00835160,(double)param_1);
  ConsoleVar_Set(local_24,1,0,0,1);
  return;
}

