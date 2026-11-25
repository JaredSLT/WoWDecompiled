
undefined4 Cvar_trilinear_Toggle(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if (iVar1 == 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xff7fffff;
  }
  else {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 | 0x800000;
    if (-1 < (int)DAT_00c7b2a4) {
      Cvar_trilinear_StoreFilter5();
      return 1;
    }
  }
  return 1;
}

