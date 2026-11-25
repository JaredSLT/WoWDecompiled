
undefined4 Expat_CopyDtdHashesAndEntities(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_10 [8];
  int local_8;
  
  SetCursorSpanToBasePlusCountTimes4(local_10,param_2 + 0x3c);
  puVar3 = (undefined4 *)ReturnNextNonzeroDwordOrZero(local_10);
  if (puVar3 != (undefined4 *)0x0) {
    do {
      iVar4 = Expat_StringPool_CopyString(param_1 + 0x50,*puVar3);
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = Expat_HashTableLookup(param_1 + 0x3c,iVar4,8);
      if (iVar4 == 0) {
        return 0;
      }
      puVar3 = (undefined4 *)ReturnNextNonzeroDwordOrZero(local_10);
    } while (puVar3 != (undefined4 *)0x0);
  }
  SetCursorSpanToBasePlusCountTimes4(local_10,param_2 + 0x28);
  puVar3 = (undefined4 *)ReturnNextNonzeroDwordOrZero(local_10);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      SetCursorSpanToBasePlusCountTimes4(local_10,param_2 + 0x14);
      puVar3 = (undefined4 *)ReturnNextNonzeroDwordOrZero(local_10);
      while( true ) {
        if (puVar3 == (undefined4 *)0x0) {
          iVar4 = Expat_CopyEntityTableToHash(param_1,param_1 + 0x50,param_2,param_3);
          if ((iVar4 != 0) &&
             (iVar4 = Expat_CopyEntityTableToHash(param_1 + 0x84,param_1 + 0x50,param_2 + 0x84,param_3), iVar4 != 0
             )) {
            *(undefined1 *)(param_1 + 0x83) = *(undefined1 *)(param_2 + 0x83);
            *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(param_2 + 0x80);
            *(undefined1 *)(param_1 + 0x81) = *(undefined1 *)(param_2 + 0x81);
            *(undefined1 *)(param_1 + 0x82) = *(undefined1 *)(param_2 + 0x82);
            *(undefined1 *)(param_1 + 0xa0) = *(undefined1 *)(param_2 + 0xa0);
            *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0xa4);
            *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
            *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0xac);
            *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
            *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0xb8);
            return 1;
          }
          return 0;
        }
        iVar4 = Expat_StringPool_CopyString(param_1 + 0x50,*puVar3);
        if (iVar4 == 0) {
          return 0;
        }
        iVar4 = Expat_HashTableLookup(param_1 + 0x14,iVar4,0x18);
        if (iVar4 == 0) break;
        if (puVar3[3] != 0) {
          iVar5 = (**(code **)(param_3 + 0xc))(puVar3[3] * 0xc);
          *(int *)(iVar4 + 0x14) = iVar5;
          if (iVar5 == 0) {
            (**(code **)(param_3 + 0x14))(iVar4);
            return 0;
          }
        }
        if ((undefined4 *)puVar3[2] != (undefined4 *)0x0) {
          uVar6 = Expat_HashTableLookup(param_1 + 0x28,*(undefined4 *)puVar3[2],0);
          *(undefined4 *)(iVar4 + 8) = uVar6;
        }
        uVar6 = puVar3[3];
        *(undefined4 *)(iVar4 + 0xc) = uVar6;
        *(undefined4 *)(iVar4 + 0x10) = uVar6;
        if ((undefined4 *)puVar3[1] != (undefined4 *)0x0) {
          uVar6 = Expat_HashTableLookup(param_1 + 0x3c,*(undefined4 *)puVar3[1],0);
          *(undefined4 *)(iVar4 + 4) = uVar6;
        }
        local_8 = 0;
        if (0 < *(int *)(iVar4 + 0xc)) {
          iVar5 = 0;
          do {
            uVar6 = Expat_HashTableLookup(param_1 + 0x28,**(undefined4 **)(iVar5 + puVar3[5]),0);
            *(undefined4 *)(iVar5 + *(int *)(iVar4 + 0x14)) = uVar6;
            *(undefined1 *)(iVar5 + 4 + *(int *)(iVar4 + 0x14)) =
                 *(undefined1 *)(iVar5 + 4 + puVar3[5]);
            iVar1 = *(int *)(iVar5 + 8 + puVar3[5]);
            if (iVar1 == 0) {
              *(undefined4 *)(iVar5 + 8 + *(int *)(iVar4 + 0x14)) = 0;
            }
            else {
              uVar6 = Expat_StringPool_CopyString(param_1 + 0x50,iVar1);
              *(undefined4 *)(iVar5 + 8 + *(int *)(iVar4 + 0x14)) = uVar6;
              if (*(int *)(iVar5 + 8 + *(int *)(iVar4 + 0x14)) == 0) {
                return 0;
              }
            }
            local_8 = local_8 + 1;
            iVar5 = iVar5 + 0xc;
          } while (local_8 < *(int *)(iVar4 + 0xc));
        }
        puVar3 = (undefined4 *)ReturnNextNonzeroDwordOrZero(local_10);
      }
      return 0;
    }
    if ((*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0x58)) &&
       (cVar2 = Expat_StringPool_Grow(param_1 + 0x50), cVar2 == '\0')) {
      return 0;
    }
    **(undefined1 **)(param_1 + 0x5c) = 0;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    iVar4 = Expat_StringPool_CopyString(param_1 + 0x50,*puVar3);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = Expat_HashTableLookup(param_1 + 0x28,iVar4 + 1,0xc);
    if (iVar4 == 0) break;
    *(undefined1 *)(iVar4 + 8) = *(undefined1 *)(puVar3 + 2);
    if (puVar3[1] != 0) {
      *(undefined1 *)(iVar4 + 9) = *(undefined1 *)((int)puVar3 + 9);
      if ((undefined4 *)puVar3[1] == (undefined4 *)(param_2 + 0x98)) {
        iVar5 = param_1 + 0x98;
      }
      else {
        iVar5 = Expat_HashTableLookup(param_1 + 0x3c,*(undefined4 *)puVar3[1],0);
      }
      *(int *)(iVar4 + 4) = iVar5;
    }
    puVar3 = (undefined4 *)ReturnNextNonzeroDwordOrZero(local_10);
  }
  return 0;
}

