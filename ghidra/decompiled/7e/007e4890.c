
void __fastcall AF_LinkFlag80Then40EdgeRuns(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  int local_10;
  uint local_c;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(iVar1 + 0x2c);
  iVar3 = *(int *)(iVar1 + 0x28);
  puVar9 = *(uint **)(iVar1 + 0x20);
  puVar10 = puVar9 + *(int *)(iVar1 + 0x1c) * 0xf;
  local_c = 0x80;
  StoreModePairIntoRecord1cAnd20();
  local_10 = 1;
  do {
    for (piVar7 = *(int **)(iVar1 + 0x2c); piVar7 < (int *)(iVar2 + iVar3 * 4); piVar7 = piVar7 + 1)
    {
      puVar8 = (uint *)*piVar7;
      puVar4 = (uint *)puVar8[0xe];
      for (; puVar8 <= puVar4; puVar8 = puVar8 + 0xf) {
        if ((*puVar8 & local_c) != 0) {
          puVar5 = puVar8;
          puVar6 = puVar8;
          if (puVar8 <= puVar4) {
            while (puVar6 = puVar6 + 0xf, puVar6 <= puVar4) {
              if ((*puVar6 & local_c) != 0) {
                AF_MulDivShiftPointField1c(puVar5,puVar6);
                puVar5 = puVar6;
              }
            }
            if (puVar5 == puVar8) {
              AddAnchorDeltaToStrideFField1c(puVar5);
            }
            else {
              AF_MulDivShiftPointField1c(puVar5,puVar8);
              if (puVar9 < puVar8) {
                AF_MulDivShiftPointField1c(puVar5,puVar8);
              }
            }
          }
          break;
        }
      }
    }
    if (local_10 == 0) {
      if (puVar9 < puVar10) {
        puVar9 = puVar9 + 5;
        do {
          *puVar9 = puVar9[2];
          puVar8 = puVar9 + 10;
          puVar9 = puVar9 + 0xf;
        } while (puVar8 < puVar10);
      }
      return;
    }
    if (puVar9 < puVar10) {
      puVar8 = puVar9 + 6;
      do {
        *puVar8 = puVar8[1];
        puVar4 = puVar8 + 9;
        puVar8 = puVar8 + 0xf;
      } while (puVar4 < puVar10);
    }
    local_c = 0x40;
    StoreModePairIntoRecord1cAnd20();
    local_10 = local_10 + -1;
    if (local_10 < 0) {
      return;
    }
  } while( true );
}

