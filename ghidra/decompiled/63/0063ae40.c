
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gxDepthBits_Set(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if (iVar1 == 0x10) {
    _DAT_00c4eba4 = 4;
    ConsoleClient_WriteLine();
    return 1;
  }
  if (iVar1 == 0x18) {
    _DAT_00c4eba4 = 5;
    ConsoleClient_WriteLine();
    return 1;
  }
  if (iVar1 == 0x20) {
    _DAT_00c4eba4 = 7;
    ConsoleClient_WriteLine();
    return 1;
  }
  ConsoleClient_WriteLine();
  return 0;
}

