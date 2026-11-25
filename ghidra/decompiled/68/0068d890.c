
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Fill_param2_verts_uv_ushort_DAT_00810388(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  float fVar2;
  float *pfVar3;
  ushort *puVar4;
  uint uVar5;
  uint local_30;
  undefined4 *local_c;
  int local_8;
  
  local_c = (undefined4 *)(param_1 + 0x34);
  local_30 = 0;
  do {
    uVar5 = 0;
    local_8 = local_30 * 0x48;
    pfVar3 = (float *)(param_2 + 6);
    do {
      puVar4 = (ushort *)(*(int *)(param_1 + 0xc) + local_8);
      *param_2 = *local_c;
      param_2[1] = local_c[1];
      param_2[2] = local_c[2];
      pfVar3[-3] = 0.0;
      pfVar3[-2] = 0.0;
      pfVar3[-1] = 1.0;
      uVar1 = puVar4[1];
      *pfVar3 = (float)*puVar4 * _DAT_00810388;
      fVar2 = (float)uVar1 * _DAT_00810388;
      pfVar3[2] = 0.0;
      pfVar3[1] = fVar2;
      pfVar3[3] = 0.0;
      local_8 = local_8 + 8;
      uVar5 = uVar5 + 1;
      param_2 = param_2 + 10;
      local_c = local_c + 3;
      pfVar3 = pfVar3 + 10;
    } while (uVar5 < 9);
    local_30 = local_30 + 1;
  } while (local_30 < 9);
  return;
}

