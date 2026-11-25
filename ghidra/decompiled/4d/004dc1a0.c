
void __fastcall TaxiLine_FillNodePairsAndCopyOrigin(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  TaxiLine_FreeField8();
  uVar5 = 0;
  DAT_00b73a4c = 0;
  DAT_00b73a50 = 0;
  DAT_00b73a54 = (undefined4 *)0x0;
  if ((&DAT_00bb4f1c)[DAT_0084ada4 * 0x20] == '\x01') {
    if (param_3 != 0) {
      do {
        uVar1 = DAT_00b73a50 + 1;
        if (DAT_00b73a4c < uVar1) {
          iVar3 = DAT_00b73a58;
          if (DAT_00b73a58 == 0) {
            iVar3 = FloorPow2_ElseStore_0x20_AtField0c(uVar1);
          }
          uVar4 = AlignUp_ReturnPaddedMultiple(uVar1,iVar3);
          TaxiLine_SetCapacity(uVar4);
        }
        puVar2 = DAT_00b73a54 + DAT_00b73a50 * 2;
        DAT_00b73a50 = DAT_00b73a50 + 1;
        iVar3 = *(int *)((&DAT_00bb4f24)[DAT_0084ada4 * 8] + uVar5 * 4);
        if ((iVar3 < 0) || (DAT_00c0d6c4 < iVar3)) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(DAT_00c0d6c0 + iVar3 * 4);
        }
        *puVar2 = uVar4;
        iVar3 = *(int *)((&DAT_00bb4f24)[DAT_0084ada4 * 8] + 4 + uVar5 * 4);
        if ((iVar3 < 0) || (DAT_00c0d6c4 < iVar3)) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(DAT_00c0d6c0 + iVar3 * 4);
        }
        puVar2[1] = uVar4;
        param_2[uVar5 * 2] = DAT_00b73a54[uVar5 * 2];
        param_2[uVar5 * 2 + 1] = DAT_00b73a54[uVar5 * 2 + 1];
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_3);
    }
  }
  else {
    iVar3 = DAT_00b73a58;
    if (DAT_00b73a58 == 0) {
      iVar3 = 1;
    }
    uVar4 = AlignUp_ReturnPaddedMultiple(1,iVar3);
    TaxiLine_SetCapacity(uVar4);
    puVar2 = DAT_00b73a54 + DAT_00b73a50 * 2;
    DAT_00b73a50 = DAT_00b73a50 + 1;
    *puVar2 = DAT_00bb4a80;
    puVar2[1] = (&DAT_00bb4f10)[DAT_0084ada4 * 8];
    puVar2 = DAT_00b73a54;
    *param_2 = *DAT_00b73a54;
    param_2[1] = puVar2[1];
  }
  *param_1 = DAT_00b73a28;
  param_1[1] = DAT_00b73a2c;
  param_1[2] = DAT_00b73a30;
  param_1[3] = DAT_00b73a34;
  return;
}

