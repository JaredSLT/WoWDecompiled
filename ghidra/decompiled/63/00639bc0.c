
void __fastcall ConsoleClient_SetCvarIntD(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_24 [32];
  
  SStr_PrintfVaStack(local_24,0x20,&DAT_00835154,param_2);
  ConsoleVar_Set(local_24,1,0,0,1);
  return;
}

