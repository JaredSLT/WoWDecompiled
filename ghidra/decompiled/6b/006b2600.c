
void __fastcall CDetailDoodad_FillXformVerts9(int param_1)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  byte *pbVar4;
  float *pfVar5;
  float local_28 [2];
  int local_20;
  float local_1c;
  int local_18;
  uint *local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_28[0] = -NAN;
  local_28[1] = -NAN;
  local_20 = param_1;
  iVar1 = thunk_CGxDevice_ReturnPtr23c();
  if (*(int *)(iVar1 + 0x1c) == 1) {
    local_8 = 0xffffffff;
    local_28[0] = -NAN;
  }
  iVar1 = thunk_CGxDevice_ReturnPtr23c();
  if (*(int *)(iVar1 + 0x1c) == 1) {
    local_8 = 0xffc0c0c0;
    local_28[1] = -NAN;
  }
  pfVar2 = (float *)CGxDevice_CallVfuncA8();
  pbVar4 = *(byte **)(param_1 + 0x1c);
  iVar1 = *(int *)(param_1 + 0x18);
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      local_10 = iVar1;
      local_18 = M2Model_Ensure10_ReturnField130();
      local_14 = *(uint **)(local_18 + 0x50);
      local_c = *local_14;
      local_8 = 0;
      if (local_c != 0) {
        local_1c = local_28[(*pbVar4 & 1) != 0];
        pfVar5 = pfVar2;
        do {
          pfVar3 = (float *)((uint)*(ushort *)(local_14[1] + local_8 * 2) * 0x30 +
                            *(int *)(local_18 + 0x48));
          pfVar2 = pfVar5 + 9;
          *pfVar5 = (*pfVar3 * *(float *)(pbVar4 + 0x18) - *(float *)(pbVar4 + 0x14) * pfVar3[1]) *
                    *(float *)(pbVar4 + 0x1c) + *(float *)(pbVar4 + 8);
          pfVar5[1] = (*(float *)(pbVar4 + 0x18) * pfVar3[1] + *pfVar3 * *(float *)(pbVar4 + 0x14))
                      * *(float *)(pbVar4 + 0x1c) + *(float *)(pbVar4 + 0xc);
          pfVar5[2] = pfVar3[2] * *(float *)(pbVar4 + 0x1c) + *(float *)(pbVar4 + 0x10);
          pfVar5[3] = *(float *)(pbVar4 + 0x20);
          pfVar5[4] = *(float *)(pbVar4 + 0x24);
          pfVar5[5] = *(float *)(pbVar4 + 0x28);
          pfVar5[6] = local_1c;
          pfVar5[7] = pfVar3[8];
          pfVar5[8] = pfVar3[9];
          local_8 = local_8 + 1;
          pfVar5 = pfVar2;
        } while (local_8 < local_c);
      }
      pbVar4 = pbVar4 + 0x2c;
      iVar1 = local_10 + -1;
    } while (local_10 + -1 != 0);
    local_10 = 0;
  }
  CGxDevice_VtableAcThenSetByte1c();
  return;
}

