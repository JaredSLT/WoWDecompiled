
undefined4 Cvar_alphaMipLevel_Clamp(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if (1 < iVar1) {
    ConsoleClient_WriteLine();
    return 0;
  }
  ConsoleClient_WriteLine();
  return 1;
}

