
void __thiscall M2Model_EventMatrixMulShared(int param_1,float *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  float local_48 [4];
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  int local_8;
  
  local_8 = param_1;
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
  uVar1 = *(uint *)(iVar3 + 0x114);
  uVar2 = 0;
  if (uVar1 != 0) {
    piVar4 = *(int **)(iVar3 + 0x118);
    do {
      if (*piVar4 == param_3) {
        M2Model_PropagateBoneMatrix();
        pfVar5 = (float *)((uint)*(ushort *)(piVar4 + 2) * 0x40 + *(int *)(param_1 + 0x94));
        pfVar6 = local_48;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pfVar6 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar6 = pfVar6 + 1;
        }
        local_18 = local_38 * (float)piVar4[4] +
                   local_28 * (float)piVar4[5] + local_48[0] * (float)piVar4[3] + local_18;
        local_14 = local_34 * (float)piVar4[4] +
                   local_24 * (float)piVar4[5] + local_48[1] * (float)piVar4[3] + local_14;
        local_10 = local_30 * (float)piVar4[4] +
                   local_20 * (float)piVar4[5] + local_48[2] * (float)piVar4[3] + local_10;
        thunk_D3DXPSGP_TailCallSlot3(local_48,local_48,*(int *)(local_8 + 0x2c) + 0xdc);
        pfVar5 = local_48;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *param_2 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          param_2 = param_2 + 1;
        }
        return;
      }
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 0xb;
    } while (uVar2 < uVar1);
  }
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  param_2[3] = 0.0;
  param_2[4] = 0.0;
  param_2[6] = 0.0;
  param_2[7] = 0.0;
  param_2[8] = 0.0;
  param_2[9] = 0.0;
  param_2[0xb] = 0.0;
  param_2[0xc] = 0.0;
  param_2[0xd] = 0.0;
  param_2[0xe] = 0.0;
  *param_2 = 1.0;
  param_2[5] = 1.0;
  param_2[10] = 1.0;
  param_2[0xf] = 1.0;
  return;
}

