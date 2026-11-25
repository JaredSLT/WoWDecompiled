
void __thiscall Vec3x4_TransformRowsAndSpan(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  
  Vec3_TransformMat4Copy(param_2);
  fVar1 = param_2[9];
  fVar2 = param_2[5];
  fVar3 = *(float *)(param_1 + 0x94);
  fVar4 = param_2[1];
  fVar5 = param_2[10];
  fVar6 = *(float *)(param_1 + 0x94);
  fVar7 = param_2[2];
  fVar8 = param_2[6];
  fVar9 = *(float *)(param_1 + 0x98);
  *(float *)(param_1 + 0x94) =
       *(float *)(param_1 + 0x94) * *param_2 +
       *(float *)(param_1 + 0x9c) * param_2[8] + *(float *)(param_1 + 0x98) * param_2[4];
  *(float *)(param_1 + 0x98) =
       fVar3 * fVar4 + *(float *)(param_1 + 0x98) * fVar2 + *(float *)(param_1 + 0x9c) * fVar1;
  *(float *)(param_1 + 0x9c) = fVar8 * fVar9 + fVar6 * fVar7 + fVar5 * *(float *)(param_1 + 0x9c);
  fVar1 = param_2[9];
  fVar2 = param_2[5];
  fVar3 = *(float *)(param_1 + 0x7c);
  fVar4 = param_2[1];
  fVar5 = *(float *)(param_1 + 0x7c);
  fVar6 = param_2[2];
  fVar7 = param_2[10];
  fVar8 = param_2[6];
  fVar9 = *(float *)(param_1 + 0x80);
  *(float *)(param_1 + 0x7c) =
       *(float *)(param_1 + 0x7c) * *param_2 +
       *(float *)(param_1 + 0x80) * param_2[4] + *(float *)(param_1 + 0x84) * param_2[8];
  *(float *)(param_1 + 0x80) =
       fVar3 * fVar4 + *(float *)(param_1 + 0x80) * fVar2 + *(float *)(param_1 + 0x84) * fVar1;
  *(float *)(param_1 + 0x84) = fVar8 * fVar9 + fVar7 * *(float *)(param_1 + 0x84) + fVar5 * fVar6;
  Vec3_TransformMat4Copy(param_2);
  uVar10 = 0;
  fVar1 = param_2[9];
  fVar2 = param_2[5];
  fVar3 = *(float *)(param_1 + 0xa0);
  fVar4 = param_2[1];
  fVar5 = *(float *)(param_1 + 0xa0);
  fVar6 = param_2[2];
  fVar7 = param_2[10];
  fVar8 = *(float *)(param_1 + 0xa4);
  fVar9 = param_2[6];
  *(float *)(param_1 + 0xa0) =
       *(float *)(param_1 + 0xa0) * *param_2 +
       *(float *)(param_1 + 0xa8) * param_2[8] + *(float *)(param_1 + 0xa4) * param_2[4];
  *(float *)(param_1 + 0xa4) =
       fVar3 * fVar4 + *(float *)(param_1 + 0xa4) * fVar2 + *(float *)(param_1 + 0xa8) * fVar1;
  *(float *)(param_1 + 0xa8) = fVar8 * fVar9 + *(float *)(param_1 + 0xa8) * fVar7 + fVar5 * fVar6;
  fVar1 = *(float *)(param_1 + 0x88);
  fVar2 = param_2[1];
  fVar3 = param_2[9];
  fVar4 = param_2[5];
  fVar5 = param_2[10];
  fVar6 = param_2[6];
  fVar7 = *(float *)(param_1 + 0x8c);
  fVar8 = *(float *)(param_1 + 0x88);
  fVar9 = param_2[2];
  *(float *)(param_1 + 0x88) =
       *(float *)(param_1 + 0x8c) * param_2[4] +
       param_2[8] * *(float *)(param_1 + 0x90) + *(float *)(param_1 + 0x88) * *param_2;
  *(float *)(param_1 + 0x8c) =
       *(float *)(param_1 + 0x8c) * fVar4 + *(float *)(param_1 + 0x90) * fVar3 + fVar1 * fVar2;
  *(float *)(param_1 + 0x90) = fVar8 * fVar9 + fVar6 * fVar7 + fVar5 * *(float *)(param_1 + 0x90);
  if (*(int *)(param_1 + 0x3c) != 0) {
    do {
      Vec3_TransformMat4Copy(param_2);
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(param_1 + 0x3c));
  }
  return;
}

