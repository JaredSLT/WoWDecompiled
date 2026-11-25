
void __fastcall Bz2_generateMTFValues(int param_1)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int local_114;
  int local_110;
  char local_100 [256];
  
  iVar4 = *(int *)(param_1 + 0x24);
  iVar5 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(param_1 + 0x28);
  Code_c7415400();
  iVar12 = *(int *)(param_1 + 0x54) + 1;
  if (-1 < iVar12) {
    puVar13 = (undefined4 *)(param_1 + 0x278);
    for (iVar9 = *(int *)(param_1 + 0x54) + 2; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    }
  }
  iVar9 = *(int *)(param_1 + 0x54);
  iVar10 = 0;
  iVar14 = 0;
  iVar7 = 0;
  local_114 = 0;
  if (0 < iVar9) {
    do {
      local_100[iVar7] = (char)iVar7;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar9);
  }
  iVar9 = *(int *)(param_1 + 0x44);
  local_110 = 0;
  if (0 < iVar9) {
    do {
      cVar3 = local_100[1];
      iVar7 = *(int *)(iVar5 + local_110 * 4) + -1;
      if (iVar7 < 0) {
        iVar7 = iVar7 + iVar9;
      }
      cVar2 = *(char *)(*(byte *)(iVar7 + iVar4) + 0x158 + param_1);
      if (local_100[0] == cVar2) {
        iVar10 = iVar10 + 1;
        local_114 = iVar10;
      }
      else {
        if (0 < iVar10) {
          uVar11 = iVar10 - 1;
          while( true ) {
            if ((uVar11 & 1) == 0) {
              *(undefined2 *)(iVar6 + iVar14 * 2) = 0;
              *(int *)(param_1 + 0x278) = *(int *)(param_1 + 0x278) + 1;
            }
            else {
              *(undefined2 *)(iVar6 + iVar14 * 2) = 1;
              *(int *)(param_1 + 0x27c) = *(int *)(param_1 + 0x27c) + 1;
            }
            iVar14 = iVar14 + 1;
            if ((int)uVar11 < 2) break;
            uVar11 = (int)(uVar11 - 2) / 2;
          }
          local_114 = 0;
          iVar10 = 0;
        }
        local_100[1] = local_100[0];
        pcVar8 = local_100 + 1;
        local_100[0] = cVar3;
        while (cVar2 != local_100[0]) {
          pcVar8 = pcVar8 + 1;
          cVar3 = *pcVar8;
          *pcVar8 = local_100[0];
          iVar10 = local_114;
          local_100[0] = cVar3;
        }
        iVar9 = (int)pcVar8 - (int)local_100;
        *(short *)(iVar6 + iVar14 * 2) = (short)iVar9 + 1;
        iVar14 = iVar14 + 1;
        *(int *)(param_1 + 0x27c + iVar9 * 4) = *(int *)(param_1 + 0x27c + iVar9 * 4) + 1;
      }
      iVar9 = *(int *)(param_1 + 0x44);
      local_110 = local_110 + 1;
    } while (local_110 < iVar9);
    if (0 < iVar10) {
      uVar11 = iVar10 - 1;
      while( true ) {
        if ((uVar11 & 1) == 0) {
          *(undefined2 *)(iVar6 + iVar14 * 2) = 0;
          *(int *)(param_1 + 0x278) = *(int *)(param_1 + 0x278) + 1;
        }
        else {
          *(undefined2 *)(iVar6 + iVar14 * 2) = 1;
          *(int *)(param_1 + 0x27c) = *(int *)(param_1 + 0x27c) + 1;
        }
        iVar14 = iVar14 + 1;
        if ((int)uVar11 < 2) break;
        uVar11 = (int)(uVar11 - 2) / 2;
      }
    }
  }
  *(short *)(iVar6 + iVar14 * 2) = (short)iVar12;
  piVar1 = (int *)(param_1 + 0x278 + iVar12 * 4);
  *piVar1 = *piVar1 + 1;
  *(int *)(param_1 + 0x274) = iVar14 + 1;
  return;
}

