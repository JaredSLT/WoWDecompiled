
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall TaxiMap_PathLength(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  uint *puVar4;
  float local_8;
  
  uVar1 = **(uint **)(&DAT_00b7365c +
                     (*(int *)(&DAT_00bb4f10)[param_1 * 8] * 0x100 +
                     *(int *)(&DAT_00bb4f10)[param_2 * 8]) * 4);
  local_8 = 0.0;
  if (DAT_00bb4ae8 != 0xffffffff) {
    puVar4 = *(uint **)(DAT_00bb4ae0 + (uVar1 & DAT_00bb4ae8) * 0xc + 8);
    if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
      puVar4 = (uint *)0x0;
    }
    while ((((uint)puVar4 & 1) == 0 && (puVar4 != (uint *)0x0))) {
      if (*puVar4 == uVar1) {
        iVar2 = 0;
        if (0 < (int)puVar4[7]) {
          pfVar3 = (float *)(puVar4[6] - 0x10);
          do {
            if (iVar2 != 0) {
              local_8 = SQRT((pfVar3[9] - *pfVar3) * (pfVar3[9] - *pfVar3) +
                             (pfVar3[8] - pfVar3[-1]) * (pfVar3[8] - pfVar3[-1]) +
                             (pfVar3[10] - pfVar3[1]) * (pfVar3[10] - pfVar3[1])) + local_8;
            }
            iVar2 = iVar2 + 1;
            pfVar3 = pfVar3 + 9;
          } while (iVar2 < (int)puVar4[7]);
        }
        return (float10)local_8;
      }
      iVar2 = TaxiPathNodesClient_PtrOrSentinel(puVar4);
      puVar4 = *(uint **)(iVar2 + 4);
    }
  }
  return (float10)_DAT_00807668;
}

