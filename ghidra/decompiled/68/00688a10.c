
undefined4 Cvar_doodadAnim_Toggle(undefined4 param_1)

{
  char cVar2;
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  cVar2 = (char)(DAT_00c7b2a4 >> 8);
  if (iVar1 == 0) {
    if (-1 < cVar2) {
      ConsoleClient_WriteLine();
      DAT_00c7b2a4 = DAT_00c7b2a4 | 0x8000;
      Return_387();
    }
  }
  else if (cVar2 < '\0') {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xffff7fff;
    Return_387();
    return 1;
  }
  return 1;
}

