
void __fastcall ConsoleClient_SetCvarOneOrZero(undefined4 param_1,char param_2)

{
  undefined *puVar1;
  undefined1 local_24 [32];
  
  puVar1 = &DAT_0082e748;
  if (param_2 == '\0') {
    puVar1 = &DAT_0082e570;
  }
  SStr_PrintfVaStack(local_24,0x20,puVar1);
  ConsoleVar_Set(local_24,1,0,0,1);
  return;
}

