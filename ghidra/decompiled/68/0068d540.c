
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FillNineByNineHeights_FromChild74(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  uint local_c;
  int local_8;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0x90);
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x8c);
  uVar8 = 0;
  pfVar6 = (float *)(param_1 + 0x34);
  local_8 = 0;
  fVar3 = -((-((float)iVar1 * _DAT_0080fee4) + _DAT_007ffab4) -
           (-((float)(iVar1 + 1) * _DAT_0080fee4) + _DAT_007ffab4)) / _DAT_00807b10;
  fVar4 = -((-((float)iVar5 * _DAT_0080fee4) + _DAT_007ffab4) -
           (-((float)(iVar5 + 1) * _DAT_0080fee4) + _DAT_007ffab4)) / _DAT_00807b10;
  do {
    local_c = 0;
    pfVar7 = pfVar6;
    do {
      fVar2 = (float)(int)local_c;
      iVar5 = *(int *)(param_1 + 0xc) + uVar8;
      *pfVar7 = (float)local_8 * fVar4;
      local_c = local_c + 1;
      uVar8 = uVar8 + 8;
      pfVar6 = pfVar7 + 3;
      pfVar7[1] = fVar2 * fVar3;
      pfVar7[2] = *(float *)(iVar5 + 4) - *(float *)(*(int *)(param_1 + 0x1c) + 0x74);
      pfVar7 = pfVar6;
    } while (local_c < 9);
    local_8 = local_8 + 1;
  } while (uVar8 < 0x288);
  return;
}

