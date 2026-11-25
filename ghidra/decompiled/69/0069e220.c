
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FogQ_StaticDtorFreeMemBlock(void)

{
  _DAT_00ca7c20 = &PTR_FUN_00810838;
  CMemBlock_DtorFreeThenBaseVtable();
  return;
}

