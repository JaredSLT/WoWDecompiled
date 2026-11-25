
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: introduced as the function */

void __thiscall
Movement_FillBoxCornersAndIndices(int param_1,float *param_2,float param_3,undefined4 param_4,float *param_5,
            undefined1 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  Movement_FillNineHitPlanes(param_2,param_3,*(undefined4 *)(param_1 + 0xb0),param_4);
  fVar4 = *(float *)(param_1 + 0xb0) * _DAT_0080c740;
  *param_5 = *param_2;
  param_5[1] = param_2[1];
  param_5[2] = param_2[2];
  fVar1 = *(float *)(param_1 + 0xb0);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  param_5[3] = -fVar1 + *param_2;
  param_5[4] = -fVar1 + fVar2;
  param_5[5] = fVar4 + fVar3;
  fVar1 = *(float *)(param_1 + 0xb0);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  param_5[6] = -*(float *)(param_1 + 0xb0) + *param_2;
  param_5[7] = fVar1 + fVar2;
  param_5[8] = fVar4 + fVar3;
  fVar1 = *(float *)(param_1 + 0xb0);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  param_5[9] = *(float *)(param_1 + 0xb0) + *param_2;
  param_5[10] = fVar1 + fVar2;
  param_5[0xb] = fVar4 + fVar3;
  fVar1 = *(float *)(param_1 + 0xb0);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  param_5[0xc] = *(float *)(param_1 + 0xb0) + *param_2;
  param_5[0xd] = -fVar1 + fVar2;
  param_5[0xe] = fVar4 + fVar3;
  fVar1 = *(float *)(param_1 + 0xb0);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  param_5[0xf] = -fVar1 + *param_2;
  param_5[0x10] = -fVar1 + fVar2;
  param_5[0x11] = param_3 + fVar3;
  fVar1 = *(float *)(param_1 + 0xb0);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  param_5[0x12] = -*(float *)(param_1 + 0xb0) + *param_2;
  param_5[0x13] = fVar1 + fVar2;
  param_5[0x14] = param_3 + fVar3;
  fVar1 = *(float *)(param_1 + 0xb0);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  param_5[0x15] = *(float *)(param_1 + 0xb0) + *param_2;
  param_5[0x16] = fVar1 + fVar2;
  param_5[0x17] = param_3 + fVar3;
  fVar1 = *(float *)(param_1 + 0xb0);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  param_5[0x18] = *(float *)(param_1 + 0xb0) + *param_2;
  param_5[0x19] = -fVar1 + fVar2;
  param_5[0x1a] = param_3 + fVar3;
  param_6[7] = 7;
  param_6[10] = 7;
  param_6[0x12] = 7;
  *param_6 = 1;
  param_6[1] = 2;
  param_6[2] = 6;
  param_6[3] = 5;
  param_6[4] = 3;
  param_6[5] = 4;
  param_6[6] = 8;
  param_6[8] = 2;
  param_6[9] = 3;
  param_6[0xb] = 6;
  param_6[0xc] = 4;
  param_6[0xd] = 1;
  param_6[0xe] = 5;
  param_6[0xf] = 8;
  param_6[0x10] = 5;
  param_6[0x11] = 6;
  param_6[0x13] = 8;
  param_6[0x14] = 0;
  param_6[0x15] = 1;
  param_6[0x16] = 2;
  param_6[0x17] = 0;
  param_6[0x18] = 3;
  param_6[0x19] = 4;
  param_6[0x1a] = 0;
  param_6[0x1b] = 2;
  param_6[0x1c] = 3;
  param_6[0x1d] = 0;
  param_6[0x1e] = 4;
  param_6[0x1f] = 1;
  return;
}

