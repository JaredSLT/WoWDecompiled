
void Player_C_OrderBuybackSlots(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  uint local_6c [24];
  int local_c;
  int local_8;
  
  uVar9 = 0x90;
  puVar6 = &DAT_00bddf24;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  DAT_00bddfac = 0;
  uVar8 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar8,uVar9);
  if (iVar2 != 0) {
    local_c = 0;
    iVar5 = 0x1068;
    uVar3 = 0x228;
    uVar7 = DAT_00bddfac;
    local_8 = iVar2;
    do {
      uVar4 = local_c + 0x45;
      if ((((uVar4 < *(uint *)(iVar2 + 0x1d38)) &&
           (piVar1 = (int *)(iVar2 + 0x1d3c), iVar2 = local_8,
           *(int *)(uVar3 + *piVar1) != 0 || *(int *)(uVar3 + 4 + *piVar1) != 0)) && (uVar3 < 0x288)
          ) && (*(int *)(iVar5 + -0x30 + *(int *)(local_8 + 0xe68)) != 0)) {
        local_6c[uVar7 * 2] = *(uint *)(iVar5 + *(int *)(local_8 + 0xe68));
        local_6c[uVar7 * 2 + 1] = uVar4;
        uVar7 = uVar7 + 1;
        DAT_00bddfac = uVar7;
      }
      local_c = local_c + 1;
      uVar3 = uVar3 + 8;
      iVar5 = iVar5 + 4;
    } while (uVar3 < 0x288);
    CRT_qsort(local_6c,uVar7,8,CmpU32Ptrs_Neg1IfFirstLess_ElseSecondLess);
    uVar7 = DAT_00bddfac;
    uVar3 = 0;
    if (DAT_00bddfac != 0) {
      do {
        (&DAT_00bddf24)[uVar3] = local_6c[uVar3 * 2 + 1];
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar7);
    }
  }
  return;
}

