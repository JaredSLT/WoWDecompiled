
undefined4 Cvar_specular_Toggle(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if (iVar1 == 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xf7ffffff;
    return 1;
  }
  iVar1 = thunk_CGxDevice_ReturnPtr23c();
  if (-1 < *(int *)(iVar1 + 0x98)) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 | 0x8000000;
    return 1;
  }
  ConsoleClient_WriteLine();
  return 0;
}

