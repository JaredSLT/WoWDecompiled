
void __fastcall Contour_LinkClosestOppositeRecords(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int local_20;
  int *local_14;
  int local_c;
  
  StoreModePairIntoRecord1cAnd20();
  piVar8 = *(int **)(param_1 + 0x44);
  piVar12 = piVar8 + *(int *)(param_1 + 0x40) * 0xe;
  local_20 = 2;
  do {
    if (piVar8 < piVar12) {
      piVar10 = piVar8 + 1;
      do {
        local_c = 32000;
        local_14 = (int *)0x0;
        if (piVar10[1] != piVar10[2]) {
          piVar11 = piVar8 + 6;
          do {
            if ((piVar10 + -1 != piVar11 + -6) && (iVar2 = *piVar10, piVar11[-5] + iVar2 == 0)) {
              iVar9 = piVar11[-1];
              if ((iVar2 == *(int *)(param_1 + 8)) || (iVar2 == *(int *)(param_1 + 4))) {
                bVar5 = true;
              }
              else {
                bVar5 = false;
              }
              if ((piVar10[4] != iVar9) && (iVar9 <= piVar10[4] != bVar5)) {
                iVar2 = piVar10[5];
                iVar3 = piVar10[6];
                iVar4 = *piVar11;
                iVar7 = iVar2;
                if (iVar2 < iVar4) {
                  iVar7 = iVar4;
                }
                iVar6 = iVar3;
                if (iVar3 < piVar11[1]) {
                  iVar6 = piVar11[1];
                }
                iVar9 = iVar9 - piVar10[4];
                if (iVar9 < 0) {
                  iVar9 = -iVar9;
                }
                iVar7 = (iVar6 - iVar7) * 4;
                if (((iVar3 - iVar2 <= iVar7) && (piVar11[1] - iVar4 <= iVar7)) && (iVar9 < local_c)
                   ) {
                  local_14 = piVar11 + -6;
                  local_c = iVar9;
                }
              }
            }
            piVar1 = piVar11 + 8;
            piVar11 = piVar11 + 0xe;
          } while (piVar1 < piVar12);
          if (local_14 != (int *)0x0) {
            piVar10[0xc] = local_c;
            piVar10[9] = (int)local_14;
            local_14[0xc] = local_14[0xc] + 1;
          }
        }
        piVar11 = piVar10 + 0xd;
        piVar10 = piVar10 + 0xe;
      } while (piVar11 < piVar12);
      piVar8 = piVar8 + 10;
      do {
        iVar2 = *piVar8;
        if ((iVar2 != 0) && (*(int **)(iVar2 + 0x28) != piVar8 + -10)) {
          *piVar8 = 0;
          piVar8[1] = *(int *)(iVar2 + 0x28);
        }
        piVar10 = piVar8 + 4;
        piVar8 = piVar8 + 0xe;
      } while (piVar10 < piVar12);
    }
    StoreModePairIntoRecord1cAnd20();
    piVar8 = *(int **)(param_1 + 0x4c);
    piVar12 = piVar8 + *(int *)(param_1 + 0x48) * 0xe;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  return;
}

