
void TEXTEMOTELOOKUP_Build(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int local_10;
  int local_c;
  
  if ((DAT_00c0dd9c != 0) && (DAT_00c0ddb0 != 0)) {
    uVar4 = DAT_00c0dda4 + 1;
    if (DAT_00b05ec0 < uVar4) {
      TEXTEMOTELOOKUP_GrowPtrs(uVar4 - DAT_00b05ec0,1);
    }
    iVar3 = 0;
    puVar8 = DAT_00b05ec4;
    DAT_00b05ec0 = uVar4;
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    iVar7 = -1;
    DAT_00b05efc = 0;
    iVar9 = DAT_00c0ddac;
    if (0 < DAT_00c0ddb0) {
      do {
        if ((iVar3 < 0) || (iVar5 = iVar9, DAT_00c0ddb0 <= iVar3)) {
          iVar5 = 0;
        }
        if ((iVar7 == -1) || (iVar7 != *(int *)(iVar5 + 4))) {
          iVar7 = *(int *)(iVar5 + 4);
          DAT_00b05efc = DAT_00b05efc + 1;
        }
        iVar3 = iVar3 + 1;
        iVar9 = iVar9 + 0x14;
      } while (iVar3 < DAT_00c0ddb0);
    }
    local_c = 0;
    if (0 < DAT_00c0ddb0) {
      local_10 = 0;
      iVar3 = DAT_00c0ddb0;
      do {
        if ((local_10 < 0) || (iVar3 <= local_c)) {
          iVar7 = 0;
        }
        else {
          iVar7 = local_10 + DAT_00c0ddac;
        }
        if (*(uint *)(iVar7 + 4) < DAT_00b05ec0) {
          piVar1 = DAT_00b05ec4 + *(uint *)(iVar7 + 4);
          if (*piVar1 == 0) {
            uVar4 = DAT_00b05ef4 + 1;
            if (DAT_00b05ef0 < uVar4) {
              uVar6 = DAT_00b05efc;
              if (DAT_00b05efc == 0) {
                if (uVar4 < 8) {
                  uVar6 = uVar4;
                  for (uVar2 = DAT_00b05ef4 & uVar4; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
                    uVar6 = uVar2;
                  }
                  if (uVar6 == 0) {
                    uVar6 = 1;
                  }
                }
                else {
                  DAT_00b05efc = 8;
                  uVar6 = 8;
                }
              }
              if (uVar4 % uVar6 != 0) {
                uVar4 = (uVar6 - uVar4 % uVar6) + uVar4;
              }
              TEXTEMOTELOOKUP_Realloc0x54(uVar4);
            }
            puVar8 = (undefined4 *)(DAT_00b05ef4 * 0x54 + DAT_00b05ef8);
            DAT_00b05ef4 = DAT_00b05ef4 + 1;
            if (puVar8 == (undefined4 *)0x0) {
              puVar8 = (undefined4 *)0x0;
            }
            else {
              puVar8[0x14] = 0;
              puVar10 = puVar8;
              for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
                *puVar10 = 0;
                puVar10 = puVar10 + 1;
              }
            }
            *piVar1 = (int)puVar8;
            puVar8[0x14] = *(undefined4 *)(iVar7 + 4);
            iVar3 = DAT_00c0ddb0;
          }
          if ((*(uint *)(iVar7 + 8) < 10) && (*(uint *)(iVar7 + 0xc) < 2)) {
            *(undefined4 *)(*piVar1 + (*(uint *)(iVar7 + 0xc) + *(uint *)(iVar7 + 8) * 2) * 4) =
                 *(undefined4 *)(iVar7 + 0x10);
            iVar3 = DAT_00c0ddb0;
          }
        }
        local_c = local_c + 1;
        local_10 = local_10 + 0x14;
      } while (local_c < iVar3);
    }
  }
  return;
}

