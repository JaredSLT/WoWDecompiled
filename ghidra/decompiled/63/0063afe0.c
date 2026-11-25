
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gxTripleBuffer_Set(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if ((iVar1 != 0) && (iVar1 != 1)) {
    ConsoleClient_WriteLine();
    return 0;
  }
  _DAT_00c4ebb0 = (iVar1 != 0) + 1;
  ConsoleClient_WriteLine();
  return 1;
}

