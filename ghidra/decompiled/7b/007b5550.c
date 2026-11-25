
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CParticleEmitter2_SpawnFromAccumulator(int *param_1,float param_2,uint param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  float10 fVar14;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_8;
  
  iVar11 = param_3;
  local_8 = _DAT_007ff9d8 - (_DAT_00cf58e8 - _DAT_0080fed4) * _DAT_007ffdac;
  if (_DAT_008029b0 <= local_8) {
    if (_DAT_007ff9d8 <= local_8) {
      local_8 = 1.0;
    }
  }
  else {
    local_8 = 0.25;
  }
  fVar14 = (float10)ReturnStaticFloat87d5fc();
  fVar2 = (float)param_1[0x2a];
  if ((*(byte *)(param_1 + 0x6b) & 0x20) != 0) {
    iVar12 = TheTruncateItCalls();
    iVar5 = param_1[0x1e];
    while ((iVar5 != 0 && (iVar12 != 0))) {
      iVar5 = param_1[0x1e];
      param_1[0x1e] = iVar5 + -1;
      iVar5 = *(int *)(param_1[0x1c] + (iVar5 + -1) * 4);
      iVar6 = param_1[0x19];
      param_1[0x19] = iVar6 + 1;
      *(int *)(param_1[0x17] + iVar6 * 4) = iVar5;
      if (param_1[10] == 0) {
        *(undefined1 *)(iVar5 * 0x20 + 0xd + param_1[0xf]) = 1;
        (**(code **)(*param_1 + 8))(param_1[0xf] + iVar5 * 0x20);
      }
      else {
        *(undefined1 *)(iVar5 * 0x40 + 0xd + param_1[0x13]) = 1;
        (**(code **)(*param_1 + 4))(param_1[0x13] + iVar5 * 0x40,0,param_3);
      }
      iVar5 = param_1[0x1e];
      iVar12 = iVar12 + -1;
    }
    param_1[0x6b] = param_1[0x6b] & 0xffffffdf;
  }
  uVar13 = param_1[0x6b];
  if (((uVar13 & 1) != 0) && ((uVar13 & 2) != 0)) {
    param_3 = 0;
    param_1[2] = (int)((float)(fVar14 * (float10)fVar2 * (float10)local_8) * param_2 +
                      (float)param_1[2]);
    if ((uVar13 & 0x1000) == 0) {
      iVar12 = TheTruncateItCalls();
      iVar5 = param_1[0x1e];
      while ((iVar5 != 0 && (iVar12 != 0))) {
        iVar5 = param_1[0x1e];
        param_1[0x1e] = iVar5 + -1;
        iVar5 = *(int *)(param_1[0x1c] + (iVar5 + -1) * 4);
        iVar6 = param_1[0x19];
        param_1[0x19] = iVar6 + 1;
        *(int *)(param_1[0x17] + iVar6 * 4) = iVar5;
        if (param_1[10] == 0) {
          *(undefined1 *)(iVar5 * 0x20 + 0xd + param_1[0xf]) = 1;
          (**(code **)(*param_1 + 8))(param_1[0xf] + iVar5 * 0x20);
        }
        else {
          *(undefined1 *)(iVar5 * 0x40 + 0xd + param_1[0x13]) = 1;
          (**(code **)(*param_1 + 4))(param_1[0x13] + iVar5 * 0x40,param_2,iVar11);
        }
        iVar5 = param_1[0x1e];
        param_3 = param_3 + 1;
        iVar12 = iVar12 + -1;
      }
    }
    else {
      pfVar1 = (float *)(iVar11 + 0x30);
      fVar7 = *pfVar1;
      fVar8 = *(float *)(iVar11 + 0x34);
      fVar9 = *(float *)(iVar11 + 0x38);
      fVar2 = (float)param_1[0x92];
      fVar3 = (float)param_1[0x93];
      fVar4 = (float)param_1[0x94];
      iVar12 = TheTruncateItCalls();
      iVar5 = param_1[0x1e];
      while ((iVar5 != 0 && (iVar12 != 0))) {
        uVar13 = CRandom__uint32();
        fVar10 = (float)(uVar13 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8;
        C3Vector_StoreXYZ((fVar7 - fVar2) * fVar10 + (float)param_1[0x92],
                     (fVar8 - fVar3) * fVar10 + (float)param_1[0x93],
                     (fVar9 - fVar4) * fVar10 + (float)param_1[0x94]);
        *pfVar1 = local_34;
        *(undefined4 *)(iVar11 + 0x34) = local_30;
        *(undefined4 *)(iVar11 + 0x38) = local_2c;
        iVar5 = param_1[0x1e];
        param_1[0x1e] = iVar5 + -1;
        iVar5 = *(int *)(param_1[0x1c] + (iVar5 + -1) * 4);
        iVar6 = param_1[0x19];
        param_1[0x19] = iVar6 + 1;
        *(int *)(param_1[0x17] + iVar6 * 4) = iVar5;
        if (param_1[10] == 0) {
          *(undefined1 *)(iVar5 * 0x20 + 0xd + param_1[0xf]) = 1;
          (**(code **)(*param_1 + 8))(param_1[0xf] + iVar5 * 0x20,param_2);
        }
        else {
          *(undefined1 *)(iVar5 * 0x40 + 0xd + param_1[0x13]) = 1;
          (**(code **)(*param_1 + 4))(param_1[0x13] + iVar5 * 0x40,param_2,iVar11);
        }
        iVar5 = param_1[0x1e];
        param_3 = param_3 + 1;
        iVar12 = iVar12 + -1;
      }
      *pfVar1 = fVar7;
      *(float *)(iVar11 + 0x34) = fVar8;
      *(float *)(iVar11 + 0x38) = fVar9;
    }
    param_1[2] = (int)((float)param_1[2] - (float)param_3);
  }
  return;
}

