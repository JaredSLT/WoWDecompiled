
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IMPACTSOUNDARRAY_SyncSavedCount(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  uVar2 = WowClientDB_ReturnSavedCount();
  uVar1 = DAT_00b06228;
  iVar4 = DAT_00c0d5e0;
  if (uVar2 != DAT_00b06228) {
    if (uVar2 == 0) {
      IMPACTSOUNDARRAY_FreeElems();
      _DAT_00b06224 = 0;
      DAT_00b06228 = 0;
      DAT_00b0622c = 0;
      uVar1 = DAT_00b06228;
      iVar4 = DAT_00c0d5e0;
    }
    else {
      IMPACTSOUNDARRAY_Realloc0xa0(uVar2);
      uVar1 = uVar2;
      iVar4 = DAT_00c0d5e0;
      if (DAT_00b06228 < uVar2) {
        iVar3 = DAT_00b06228 * 0xa0;
        local_8 = uVar2 - DAT_00b06228;
        do {
          iVar4 = iVar3 + DAT_00b0622c;
          if (iVar4 != 0) {
            iVar5 = 10;
            do {
              CharacterComponent_CallFnN(iVar4,8,2,ZeroPairAtParam1);
              iVar4 = iVar4 + 0x10;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          iVar3 = iVar3 + 0xa0;
          local_8 = local_8 + -1;
          iVar4 = DAT_00c0d5e0;
        } while (local_8 != 0);
      }
    }
  }
  for (; DAT_00b06228 = uVar1, iVar4 != 0; iVar4 = iVar4 + -1) {
    CopyTenPairsTo_DAT_00b0622c();
    uVar1 = DAT_00b06228;
  }
  return;
}

