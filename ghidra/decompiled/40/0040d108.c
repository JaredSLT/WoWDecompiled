
undefined4 Crt_SetMbcp(undefined4 param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint local_1c;
  byte local_16 [14];
  uint local_8;
  
  Crt_LockSlotLazyInit(0x19);
  iVar4 = Crt_ResolveCodePageSentinel(param_1);
  if (iVar4 != DAT_00cf72b4) {
    if (iVar4 != 0) {
      iVar10 = 0;
      piVar5 = &DAT_0082f5f0;
LAB_0040d145:
      if (*piVar5 != iVar4) goto code_r0x0040d149;
      local_8 = 0;
      puVar13 = &DAT_00cf73e0;
      for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      iVar10 = iVar10 * 0x30;
      *(undefined1 *)puVar13 = 0;
      pbVar11 = (byte *)(iVar10 + 0x82f600);
      do {
        bVar2 = *pbVar11;
        pbVar9 = pbVar11;
        while ((bVar2 != 0 && (bVar2 = pbVar9[1], bVar2 != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= bVar2) {
            bVar3 = (&DAT_0082f5e8)[local_8];
            do {
              pbVar1 = (byte *)((int)&DAT_00cf73e0 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar3;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= bVar2);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        local_8 = local_8 + 1;
        pbVar11 = pbVar11 + 8;
      } while (local_8 < 4);
      DAT_00cf72cc = 1;
      DAT_00cf72b4 = iVar4;
      DAT_00cf74e4 = Crt_LangIdFromCodePage(iVar4);
      DAT_00cf72c0 = *(undefined4 *)(iVar10 + 0x82f5f4);
      DAT_00cf72c4 = *(undefined4 *)(iVar10 + 0x82f5f8);
      DAT_00cf72c8 = *(undefined4 *)(iVar10 + 0x82f5fc);
      goto LAB_0040d299;
    }
    goto LAB_0040d294;
  }
  goto LAB_0040d12f;
code_r0x0040d149:
  piVar5 = piVar5 + 0xc;
  iVar10 = iVar10 + 1;
  if (0x82f6df < (int)piVar5) goto code_r0x0040d154;
  goto LAB_0040d145;
code_r0x0040d154:
  iVar10 = (*(code *)PTR_FUN_00882478)(iVar4,&local_1c);
  uVar7 = 1;
  if (iVar10 == 1) {
    DAT_00cf74e4 = 0;
    puVar13 = &DAT_00cf73e0;
    for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    }
    *(undefined1 *)puVar13 = 0;
    if (local_1c < 2) {
      DAT_00cf72cc = 0;
      DAT_00cf72b4 = iVar4;
    }
    else {
      DAT_00cf72b4 = iVar4;
      if (local_16[0] != 0) {
        pbVar11 = local_16 + 1;
        do {
          bVar2 = *pbVar11;
          if (bVar2 == 0) break;
          for (uVar6 = (uint)pbVar11[-1]; uVar6 <= bVar2; uVar6 = uVar6 + 1) {
            pbVar9 = (byte *)((int)&DAT_00cf73e0 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
          }
          pbVar9 = pbVar11 + 1;
          pbVar11 = pbVar11 + 2;
        } while (*pbVar9 != 0);
      }
      do {
        pbVar11 = (byte *)((int)&DAT_00cf73e0 + uVar7 + 1);
        *pbVar11 = *pbVar11 | 8;
        uVar7 = uVar7 + 1;
      } while (uVar7 < 0xff);
      DAT_00cf74e4 = Crt_LangIdFromCodePage(iVar4);
      DAT_00cf72cc = 1;
    }
    DAT_00cf72c0 = 0;
    DAT_00cf72c4 = 0;
    DAT_00cf72c8 = 0;
  }
  else {
    if (DAT_00883ae4 == 0) {
      uVar12 = 0xffffffff;
      goto LAB_0040d2a6;
    }
LAB_0040d294:
    Crt_ClearLocaleInfoTable();
  }
LAB_0040d299:
  Crt_InitCtypeAndCaseMaps();
LAB_0040d12f:
  uVar12 = 0;
LAB_0040d2a6:
  Crt_SetLocale_LeaveLock(0x19);
  return uVar12;
}

