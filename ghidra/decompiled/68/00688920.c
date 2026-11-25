
undefined4 Cvar_lod_Toggle(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if (iVar1 != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 | 4;
    return 1;
  }
  ConsoleClient_WriteLine();
  DAT_00c7b2a4 = DAT_00c7b2a4 & 0xfffffffb;
  return 1;
}

