
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CMemBlock_GuardOnceDtorFreeBase(void)

{
  if ((DAT_00cf5ba8 & 1) == 0) {
    DAT_00cf5ba8 = DAT_00cf5ba8 | 1;
    _DAT_00cf58c8 = &PTR_FUN_0081d838;
    CMemBlock_DtorFreeThenBaseVtable();
    return;
  }
  return;
}

