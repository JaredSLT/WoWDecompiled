
void __fastcall TaxiPath_RebuildLinesForNode(uint param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  DAT_0084ada4 = 0xffffffff;
  if ((param_1 < DAT_00bb4aa8) && ((&DAT_00bb4f1d)[param_1 * 0x20] != '\0')) {
    DAT_0084ada4 = param_1;
    local_8 = param_1;
    TaxiLine_DeletingDtor(0);
    DAT_00b73a4c = 0;
    DAT_00b73a50 = 0;
    DAT_00b73a54 = (int *)0x0;
    TaxiRouteLine_DeletingDtor(0);
    cVar2 = (&DAT_00bb4f1c)[param_1 * 0x20];
    (&DAT_00bb3a68)[param_1 * 4] = 0;
    (&DAT_00bb3a6c)[param_1 * 4] = 0;
    (&DAT_00bb3a70)[param_1 * 4] = 0;
    if (cVar2 == '\0') {
      TaxiLine_GrowBy(1,1);
      piVar1 = DAT_00b73a54 + DAT_00b73a50 * 2;
      DAT_00b73a50 = DAT_00b73a50 + 1;
      *piVar1 = DAT_00bb4a80;
      piVar1[1] = (&DAT_00bb4f10)[DAT_0084ada4 * 8];
      TaxiRouteLine_GrowBy(1,1);
      iVar5 = (&DAT_00bb3a6c)[param_1 * 4];
      (&DAT_00bb3a6c)[param_1 * 4] = iVar5 + 1;
      if ((&DAT_00bb3a70)[param_1 * 4] + iVar5 * 0x18 == 0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)ZeroSixDwords_AtParam1();
      }
      iVar5 = *DAT_00b73a54;
      local_c = *(undefined4 *)(iVar5 + 0x10);
      local_10 = *(undefined4 *)(iVar5 + 0xc);
      local_14 = *(undefined4 *)(iVar5 + 8);
      puVar4 = (undefined4 *)StoreParam1_TwoQuotients_ZeroThird(&local_14);
      *puVar3 = *puVar4;
      puVar3[1] = puVar4[1];
      puVar3[2] = puVar4[2];
      iVar5 = DAT_00b73a54[1];
      local_c = *(undefined4 *)(iVar5 + 0x10);
      local_10 = *(undefined4 *)(iVar5 + 0xc);
      local_14 = *(undefined4 *)(iVar5 + 8);
      puVar4 = (undefined4 *)StoreParam1_TwoQuotients_ZeroThird(&local_14);
      puVar3[3] = *puVar4;
      puVar3[4] = puVar4[1];
      puVar3[5] = puVar4[2];
      return;
    }
    uVar7 = 0;
    iVar5 = Return_bb4f28_Minus1_IfByte_bb4f1c();
    if (iVar5 != 0) {
      do {
        TaxiLine_GrowBy(1,1);
        piVar1 = DAT_00b73a54 + DAT_00b73a50 * 2;
        DAT_00b73a50 = DAT_00b73a50 + 1;
        iVar5 = *(int *)((&DAT_00bb4f24)[DAT_0084ada4 * 8] + uVar7 * 4);
        if ((iVar5 < 0) || (DAT_00c0d6c4 < iVar5)) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(DAT_00c0d6c0 + iVar5 * 4);
        }
        *piVar1 = iVar5;
        iVar5 = *(int *)((&DAT_00bb4f24)[DAT_0084ada4 * 8] + 4 + uVar7 * 4);
        if ((iVar5 < 0) || (DAT_00c0d6c4 < iVar5)) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(DAT_00c0d6c0 + iVar5 * 4);
        }
        piVar1[1] = iVar5;
        TaxiRouteLine_GrowBy(1,1);
        iVar5 = (&DAT_00bb3a6c)[param_1 * 4];
        (&DAT_00bb3a6c)[param_1 * 4] = iVar5 + 1;
        if ((&DAT_00bb3a70)[param_1 * 4] + iVar5 * 0x18 == 0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = (undefined4 *)ZeroSixDwords_AtParam1();
        }
        iVar5 = DAT_00b73a54[uVar7 * 2];
        local_c = *(undefined4 *)(iVar5 + 0x10);
        local_10 = *(undefined4 *)(iVar5 + 0xc);
        local_14 = *(undefined4 *)(iVar5 + 8);
        puVar4 = (undefined4 *)StoreParam1_TwoQuotients_ZeroThird(&local_14);
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
        puVar3[2] = puVar4[2];
        iVar5 = DAT_00b73a54[uVar7 * 2 + 1];
        local_18 = *(undefined4 *)(iVar5 + 0x10);
        local_1c = *(undefined4 *)(iVar5 + 0xc);
        local_20 = *(undefined4 *)(iVar5 + 8);
        puVar4 = (undefined4 *)StoreParam1_TwoQuotients_ZeroThird(&local_20);
        puVar3[3] = *puVar4;
        puVar3[4] = puVar4[1];
        puVar3[5] = puVar4[2];
        uVar7 = uVar7 + 1;
        uVar6 = Return_bb4f28_Minus1_IfByte_bb4f1c();
      } while (uVar7 < uVar6);
    }
  }
  return;
}

