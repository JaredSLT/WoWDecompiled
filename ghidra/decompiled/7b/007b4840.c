
void __thiscall CParticleEmitter2_SubmitSortedOrDirect(int param_1,int param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  float local_a0 [6];
  float local_88;
  float local_78;
  float local_68;
  float local_60 [17];
  undefined4 local_1c;
  uint local_18;
  float local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    local_c = param_1;
    if ((*(byte *)(param_1 + 0x1ac) & 0x10) == 0) {
      uVar4 = 0;
      if (*(int *)(param_1 + 100) != 0) {
        do {
          CParticleEmitter2_SubmitParticleModel(*(int *)(*(int *)(param_1 + 0x5c) + uVar4 * 4) * 0x40 +
                       *(int *)(param_1 + 0x4c),param_2);
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(param_1 + 100));
      }
    }
    else {
      local_60[0] = 1.0;
      local_60[1] = 0.0;
      local_60[2] = 0.0;
      local_60[3] = 0.0;
      local_60[4] = 0.0;
      local_60[5] = 1.0;
      local_60[6] = 0.0;
      local_60[7] = 0.0;
      local_60[8] = 0.0;
      local_60[9] = 0.0;
      local_60[10] = 1.0;
      local_60[0xb] = 0.0;
      local_60[0xc] = 0.0;
      local_60[0xd] = 0.0;
      local_60[0xe] = 0.0;
      local_60[0xf] = 1.0;
      thunk_CGxDevice_CopyMatrixAtIndex1ac0();
      local_a0[2] = 0.0;
      local_88 = 0.0;
      local_78 = 1.0;
      local_68 = 0.0;
      if ((*(uint *)(param_1 + 0x1ac) & 0x100) == 0) {
        if (param_2 == 0) {
          pfVar2 = local_60;
        }
        else {
          pfVar2 = (float *)TheProduct(local_60);
        }
      }
      else {
        pfVar2 = (float *)TheProduct(local_60);
      }
      pfVar5 = local_a0;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar5 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        pfVar5 = pfVar5 + 1;
      }
      local_8 = 0;
      if (*(int *)(param_1 + 100) != 0) {
        do {
          iVar3 = *(int *)(*(int *)(param_1 + 0x5c) + local_8 * 4) * 0x20;
          pfVar2 = (float *)(iVar3 + *(int *)(param_1 + 0x3c));
          local_14 = local_a0[2] * *pfVar2 +
                     local_88 * pfVar2[1] +
                     local_78 * *(float *)(iVar3 + 8 + *(int *)(param_1 + 0x3c)) + local_68;
          OctetPairBuf_GrowAndFillCopies(0,1);
          uVar4 = DAT_00cf58e4 - 1;
          while (1 < uVar4) {
            uVar6 = uVar4 >> 1;
            puVar1 = (undefined4 *)(DAT_00cf58d4 + uVar6 * 8);
            if (local_14 < *(float *)(DAT_00cf58d4 + uVar6 * 8)) break;
            *(undefined4 *)(DAT_00cf58d4 + uVar4 * 8) = *puVar1;
            *(undefined4 *)(DAT_00cf58d4 + 4 + uVar4 * 8) = puVar1[1];
            uVar4 = uVar6;
          }
          *(float *)(DAT_00cf58d4 + uVar4 * 8) = local_14;
          *(float **)(DAT_00cf58d4 + 4 + uVar4 * 8) = pfVar2;
          local_8 = local_8 + 1;
          param_1 = local_c;
        } while (local_8 < *(uint *)(local_c + 100));
      }
      local_8 = *(int *)(param_1 + 100);
      if (local_8 != 0) {
        do {
          local_1c = *(undefined4 *)(DAT_00cf58d4 + 0xc);
          local_60[0x10] = *(float *)(DAT_00cf58d4 + 8);
          local_14 = *(float *)(DAT_00cf58d4 + -8 + DAT_00cf58e4 * 8);
          local_10 = *(undefined4 *)(DAT_00cf58d4 + -4 + DAT_00cf58e4 * 8);
          Array8_DecCountIfNonzero();
          if (1 < DAT_00cf58e4) {
            local_18 = DAT_00cf58e4 - 1;
            uVar4 = 1;
            if (local_18 >> 1 != 0) {
              do {
                uVar6 = uVar4 * 2;
                if ((uVar6 < local_18) &&
                   (*(float *)(DAT_00cf58d4 + uVar4 * 0x10) <=
                    *(float *)(DAT_00cf58d4 + 8 + uVar4 * 0x10))) {
                  uVar6 = uVar6 + 1;
                }
                pfVar2 = (float *)(DAT_00cf58d4 + uVar6 * 8);
                if (*pfVar2 <= local_14) break;
                *(float *)(DAT_00cf58d4 + uVar4 * 8) = *pfVar2;
                *(float *)(DAT_00cf58d4 + 4 + uVar4 * 8) = pfVar2[1];
                uVar4 = uVar6;
              } while (uVar6 <= local_18 >> 1);
            }
            *(float *)(DAT_00cf58d4 + uVar4 * 8) = local_14;
            *(undefined4 *)(DAT_00cf58d4 + 4 + uVar4 * 8) = local_10;
          }
          CParticleEmitter2_SubmitParticleModel(local_1c,param_2);
          local_8 = local_8 + -1;
          if (local_8 == 0) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}

