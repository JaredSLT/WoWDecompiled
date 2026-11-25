
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gxColorBits_Set(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if (iVar1 == 0x10) {
    _DAT_00c4ebbc = 0;
    ConsoleClient_WriteLine();
    return 1;
  }
  if (iVar1 == 0x18) {
    _DAT_00c4ebbc = 1;
    ConsoleClient_WriteLine();
    return 1;
  }
  if (iVar1 == 0x1e) {
    _DAT_00c4ebbc = 3;
    ConsoleClient_WriteLine();
    return 1;
  }
  ConsoleClient_WriteLine();
  return 0;
}

