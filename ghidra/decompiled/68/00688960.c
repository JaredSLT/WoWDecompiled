
undefined4 Cvar_fullAlpha_Toggle(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if (iVar1 == 0) {
    if ((DAT_00c7b2a4 & 0x4000) == 0) {
      ConsoleClient_WriteLine();
      DAT_00c7b2a4 = DAT_00c7b2a4 | 0x4000;
    }
  }
  else if ((DAT_00c7b2a4 & 0x4000) != 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xffffbfff;
    return 1;
  }
  return 1;
}

