
undefined4 Crt_BuildCtypeTablesFromCp(void)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined2 *puVar4;
  byte *pbVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  uint local_28;
  byte local_22 [14];
  undefined2 *local_14;
  undefined2 *local_10;
  undefined2 *local_c;
  void *local_8;
  
  uVar8 = 0;
  local_8 = (void *)0x0;
  local_c = (undefined2 *)0x0;
  if (DAT_00883b08 == 0) {
    PTR_DAT_0083171c = &DAT_00831726;
    PTR_DAT_00831720 = &DAT_00831726;
    Crt_FreeSbhOrHeap(DAT_00883b48);
    Crt_FreeSbhOrHeap(DAT_00883b4c);
    DAT_00883b48 = (undefined2 *)0x0;
    DAT_00883b4c = (undefined2 *)0x0;
    return 0;
  }
  if ((DAT_00883b18 != 0) || (iVar3 = Crt_StoreLocaleInfoStringOrInt(0,DAT_00883b5c,0x1004,&DAT_00883b18), iVar3 == 0)
     ) {
    puVar4 = _malloc(0x202);
    local_14 = puVar4;
    local_10 = _malloc(0x202);
    local_8 = _malloc(0x101);
    local_c = _malloc(0x202);
    if ((puVar4 != (undefined2 *)0x0) &&
       (((local_10 != (undefined2 *)0x0 && (local_8 != (void *)0x0)) &&
        (local_c != (undefined2 *)0x0)))) {
      iVar3 = 0;
      do {
        *(char *)(iVar3 + (int)local_8) = (char)iVar3;
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0x100);
      iVar3 = (*(code *)PTR_FUN_00882478)(DAT_00883b18,&local_28);
      if ((iVar3 != 0) && (local_28 < 3)) {
        DAT_00831710 = local_28 & 0xffff;
        if ((1 < DAT_00831710) && (local_22[0] != 0)) {
          pbVar5 = local_22 + 1;
          do {
            bVar2 = *pbVar5;
            if (bVar2 == 0) break;
            for (uVar6 = (uint)pbVar5[-1]; (int)uVar6 <= (int)(uint)bVar2; uVar6 = uVar6 + 1) {
              *(undefined1 *)(uVar6 + (int)local_8) = 0;
              bVar2 = *pbVar5;
            }
            pbVar1 = pbVar5 + 1;
            pbVar5 = pbVar5 + 2;
          } while (*pbVar1 != 0);
        }
        iVar3 = Crt_GetStringTypeA(1,local_8,0x100,puVar4 + 1,0,0,0);
        if (iVar3 != 0) {
          *puVar4 = 0;
          iVar3 = 0;
          puVar4 = local_c;
          do {
            *puVar4 = (short)iVar3;
            puVar4 = puVar4 + 1;
            iVar3 = iVar3 + 1;
          } while (iVar3 < 0x100);
          puVar4 = local_10 + 1;
          iVar3 = Crt_GetStringTypeW(1,local_c,0x100,puVar4,0,0);
          if (iVar3 != 0) {
            *local_10 = 0;
            if ((1 < (int)DAT_00831710) && (local_22[0] != 0)) {
              pbVar5 = local_22 + 1;
              do {
                if (*pbVar5 == 0) break;
                uVar6 = (uint)pbVar5[-1];
                if (uVar6 <= *pbVar5) {
                  puVar7 = local_14 + uVar6 + 1;
                  do {
                    *puVar7 = 0x8000;
                    uVar6 = uVar6 + 1;
                    puVar7 = puVar7 + 1;
                  } while ((int)uVar6 <= (int)(uint)*pbVar5);
                }
                pbVar1 = pbVar5 + 1;
                pbVar5 = pbVar5 + 2;
              } while (*pbVar1 != 0);
            }
            PTR_DAT_0083171c = (undefined *)(local_14 + 1);
            PTR_DAT_00831720 = (undefined *)puVar4;
            if (DAT_00883b48 != (undefined2 *)0x0) {
              Crt_FreeSbhOrHeap(DAT_00883b48);
            }
            DAT_00883b48 = local_14;
            if (DAT_00883b4c != (undefined2 *)0x0) {
              Crt_FreeSbhOrHeap(DAT_00883b4c);
            }
            DAT_00883b4c = local_10;
            goto LAB_0041255b;
          }
        }
      }
    }
  }
  Crt_FreeSbhOrHeap(local_14);
  Crt_FreeSbhOrHeap(local_10);
  uVar8 = 1;
LAB_0041255b:
  Crt_FreeSbhOrHeap(local_8);
  Crt_FreeSbhOrHeap(local_c);
  return uVar8;
}

