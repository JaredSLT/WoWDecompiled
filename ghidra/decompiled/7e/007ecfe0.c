
undefined4 Expat_CopyEntityTableToHash(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  SetCursorSpanToBasePlusCountTimes4(local_14,param_3);
  puVar1 = (undefined4 *)ReturnNextNonzeroDwordOrZero(local_14);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 1;
    }
    iVar2 = Expat_StringPool_CopyString(param_2,*puVar1);
    if ((iVar2 == 0) || (iVar2 = Expat_HashTableLookup(param_1,iVar2,0x20), iVar2 == 0)) break;
    if (puVar1[3] == 0) {
      iVar3 = Expat_StringPool_CopyCountCommit(param_2,puVar1[1],puVar1[2]);
      if (iVar3 == 0) {
        return 0;
      }
      *(int *)(iVar2 + 4) = iVar3;
      *(undefined4 *)(iVar2 + 8) = puVar1[2];
    }
    else {
      iVar3 = Expat_StringPool_CopyString(param_2,puVar1[3]);
      if (iVar3 == 0) {
        return 0;
      }
      *(int *)(iVar2 + 0xc) = iVar3;
      iVar3 = puVar1[4];
      if (iVar3 != 0) {
        if (iVar3 == local_8) {
          *(int *)(iVar2 + 0x10) = local_c;
        }
        else {
          local_8 = iVar3;
          local_c = Expat_StringPool_CopyString(param_2,iVar3);
          if (local_c == 0) {
            return 0;
          }
          *(int *)(iVar2 + 0x10) = local_c;
        }
      }
      if (puVar1[5] != 0) {
        iVar3 = Expat_StringPool_CopyString(param_2,puVar1[5]);
        if (iVar3 == 0) {
          return 0;
        }
        *(int *)(iVar2 + 0x14) = iVar3;
      }
    }
    if (puVar1[6] != 0) {
      iVar3 = Expat_StringPool_CopyString(param_2,puVar1[6]);
      if (iVar3 == 0) {
        return 0;
      }
      *(int *)(iVar2 + 0x18) = iVar3;
    }
    *(undefined1 *)(iVar2 + 0x1d) = *(undefined1 *)((int)puVar1 + 0x1d);
    *(undefined1 *)(iVar2 + 0x1e) = *(undefined1 *)((int)puVar1 + 0x1e);
    puVar1 = (undefined4 *)ReturnNextNonzeroDwordOrZero(local_14);
  }
  return 0;
}

