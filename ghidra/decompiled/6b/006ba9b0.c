
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Grid_WriteSteppedHeights(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int local_c;
  float local_8;
  
  fVar1 = *(float *)(param_1 + 0x108);
  local_8 = *(float *)(param_1 + 0x10c);
  pfVar5 = *(float **)(*(int *)(param_1 + 0xc) + 0x10);
  iVar6 = *(int *)(param_1 + 0x118);
  local_c = 0;
  if (0 < *(int *)(param_1 + 0xfc)) {
    iVar4 = *(int *)(param_1 + 0xf8);
    do {
      iVar3 = 0;
      if (0 < iVar4) {
        do {
          fVar2 = *(float *)(iVar6 + 4);
          *pfVar5 = fVar1;
          pfVar5[1] = local_8;
          pfVar5[2] = fVar2;
          fVar1 = fVar1 + _DAT_00810d84;
          iVar4 = *(int *)(param_1 + 0xf8);
          pfVar5 = pfVar5 + 3;
          iVar3 = iVar3 + 1;
          iVar6 = iVar6 + 8;
        } while (iVar3 < iVar4);
      }
      fVar1 = *(float *)(param_1 + 0x108);
      local_c = local_c + 1;
      local_8 = _DAT_00810d84 + local_8;
    } while (local_c < *(int *)(param_1 + 0xfc));
  }
  return;
}

