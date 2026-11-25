
void UnitSound_C_LoadDeathThud(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int local_8;
  
  iVar2 = DAT_00c0d674;
  uVar7 = DAT_00c0d674 + 1;
  puVar5 = &DAT_00c4e0f8;
  local_8 = 5;
  do {
    if (uVar7 != *puVar5) {
      if (uVar7 == 0) {
        DEATTHUDSOUNDINFO_Array_Destroy(0);
        puVar5[-1] = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
      }
      else {
        DEATTHUDSOUNDINFO_Array_Resize(uVar7);
        for (uVar4 = *puVar5; uVar4 < uVar7; uVar4 = uVar4 + 1) {
          puVar1 = (undefined4 *)(puVar5[1] + uVar4 * 8);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = 0;
            puVar1[1] = 0;
          }
        }
        *puVar5 = uVar7;
      }
    }
    puVar5 = puVar5 + 3;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (DAT_00c0de14 != 0) {
    iVar8 = DAT_00c0de14 * 0x14;
    iVar6 = DAT_00c0de14;
    do {
      iVar6 = iVar6 + -1;
      iVar8 = iVar8 + -0x14;
      if ((iVar6 < 0) || (DAT_00c0de14 <= iVar6)) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar8 + DAT_00c0de10;
      }
      if ((*(uint *)(iVar3 + 4) < 5) && (*(int *)(iVar3 + 8) <= iVar2)) {
        *(undefined4 *)((&DAT_00c4e0fc)[*(uint *)(iVar3 + 4) * 3] + *(int *)(iVar3 + 8) * 8) =
             *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)((&DAT_00c4e0fc)[*(int *)(iVar3 + 4) * 3] + 4 + *(int *)(iVar3 + 8) * 8) =
             *(undefined4 *)(iVar3 + 0x10);
      }
    } while (iVar6 != 0);
  }
  return;
}

