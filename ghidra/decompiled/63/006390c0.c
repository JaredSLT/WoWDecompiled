
undefined4 __fastcall ConsoleClient_SetEc50ThenRebuild(undefined4 param_1,char *param_2)

{
  float10 fVar1;
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    fVar1 = (float10)SStr_ParseFloat10(param_2);
    DAT_00c4ec50 = (float)fVar1;
    ConsoleClient_RebuildEvenLineChain();
    return 1;
  }
  DAT_00c4ec50 = 0.0;
  ConsoleClient_RebuildEvenLineChain();
  return 1;
}

