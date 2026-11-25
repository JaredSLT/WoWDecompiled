
void WorldStateUI_CollectMatchingRowIds(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_8;
  
  iVar3 = DAT_00b6e5dc;
  iVar8 = 0;
  DAT_00b71e78 = 0;
  if (0 < DAT_00c0d568) {
    local_8 = 0;
    iVar7 = DAT_00c0d568;
    do {
      if ((local_8 < 0) || (iVar7 <= iVar8)) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)(local_8 + DAT_00c0d564);
      }
      if ((((puVar4[1] == -1) || (puVar4[1] == DAT_00b71e84)) &&
          ((puVar4[2] == 0 || (puVar4[2] == DAT_00b71ea8)))) &&
         ((puVar4[0x18] == 0 || ((puVar4[0x18] == 1 && (iVar3 != 0)))))) {
        uVar1 = *puVar4;
        uVar6 = DAT_00b71e78 + 1;
        if (DAT_00b71e74 < uVar6) {
          uVar5 = DAT_00b71e80;
          if (DAT_00b71e80 == 0) {
            if (uVar6 < 0x40) {
              uVar5 = uVar6;
              for (uVar2 = DAT_00b71e78 & uVar6; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
                uVar5 = uVar2;
              }
              if (uVar5 == 0) {
                uVar5 = 1;
              }
            }
            else {
              DAT_00b71e80 = 0x40;
              uVar5 = 0x40;
            }
          }
          if (uVar6 % uVar5 != 0) {
            uVar6 = (uVar5 - uVar6 % uVar5) + uVar6;
          }
          PtrVec_H_SetCapExact(uVar6);
        }
        iVar7 = DAT_00b71e78 * 4;
        DAT_00b71e78 = DAT_00b71e78 + 1;
        *(undefined4 *)(DAT_00b71e7c + iVar7) = uVar1;
        iVar7 = DAT_00c0d568;
      }
      iVar8 = iVar8 + 1;
      local_8 = local_8 + 0x9c;
    } while (iVar8 < iVar7);
  }
  return;
}

