
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall GridTile_CacheCenterHeight(int param_1,uint *param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float10 fVar5;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  
  uVar2 = *param_2;
  uVar3 = param_2[1];
  iVar4 = ((uVar3 & 0x1f) * 0x20 + (uVar2 & 0x1f)) * 4;
  piVar1 = (int *)(param_1 + (((int)uVar2 >> 5) + (((int)uVar3 >> 5) + 2) * 5) * 4);
  local_10 = (float)*(int *)(param_1 + 0x18) * _DAT_0080fee4 + (float)(int)uVar2 * _DAT_0080ff98;
  local_c = (float)*(int *)(param_1 + 0x1c) * _DAT_0080fee4 + (float)(int)uVar3 * _DAT_0080ff98;
  local_1c = local_10 + _DAT_0080ff98 * _DAT_007ffa24;
  local_18 = local_c + _DAT_0080ff98 * _DAT_007ffa24;
  local_14 = param_3;
  if (*(float *)(*piVar1 + iVar4) == DAT_0080ff70) {
    fVar5 = (float10)HeightSample_ReturnRawOrMinusBias(&local_1c);
    *(float *)(iVar4 + *piVar1) = (float)fVar5;
  }
  return (float10)*(float *)(iVar4 + *piVar1);
}

