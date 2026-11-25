
void __thiscall ParticleNode_XformPos10Recursive(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint local_8;
  
  uVar13 = *(uint *)(param_1 + 100);
  local_8 = 0;
  if (uVar13 != 0) {
    do {
      if (*(int *)(param_1 + 0x28) == 0) {
        iVar12 = *(int *)(param_1 + 0x3c);
        iVar11 = 5;
      }
      else {
        iVar12 = *(int *)(param_1 + 0x4c);
        iVar11 = 6;
      }
      iVar12 = (*(int *)(*(int *)(param_1 + 0x5c) + local_8 * 4) << iVar11) + iVar12;
      Vec3_TransformMat4Copy(param_2);
      pfVar1 = (float *)(iVar12 + 0x10);
      fVar2 = param_2[9];
      fVar3 = param_2[1];
      fVar4 = *pfVar1;
      fVar5 = param_2[5];
      fVar6 = param_2[10];
      fVar7 = param_2[6];
      fVar8 = *(float *)(iVar12 + 0x14);
      fVar9 = *pfVar1;
      fVar10 = param_2[2];
      *pfVar1 = *(float *)(iVar12 + 0x18) * param_2[8] +
                *(float *)(iVar12 + 0x14) * param_2[4] + *param_2 * *(float *)(iVar12 + 0x10);
      *(float *)(iVar12 + 0x14) =
           *(float *)(iVar12 + 0x14) * fVar5 + fVar3 * fVar4 + *(float *)(iVar12 + 0x18) * fVar2;
      *(float *)(iVar12 + 0x18) = fVar9 * fVar10 + fVar7 * fVar8 + fVar6 * *(float *)(iVar12 + 0x18)
      ;
      local_8 = local_8 + 1;
    } while (local_8 < uVar13);
  }
  uVar13 = 0;
  if (*(int *)(param_1 + 0x7c) != 0) {
    do {
      ParticleNode_XformPos10Recursive(param_2);
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(uint *)(param_1 + 0x7c));
  }
  return;
}

