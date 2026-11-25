
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall CLayoutFrame_AnchorScale8PlusRect02(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  float local_14 [4];
  
  local_14[0] = 0.0;
  local_14[1] = 0.0;
  local_14[2] = 0.0;
  local_14[3] = 0.0;
  if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x3c) & 2) != 0) {
    CLayoutFrame_SetDeferBit2(0);
  }
  iVar2 = CLayoutFrame_CopyCachedRect(local_14);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))();
    if (iVar2 != 0) {
      fVar1 = -local_14[0];
      local_14[0] = local_14[0] + fVar1;
      local_14[2] = fVar1 + local_14[2];
    }
    switch(*(undefined4 *)(param_1 + 0x10)) {
    case 0:
    case 1:
    case 2:
      return (float10)param_2 * (float10)*(float *)(param_1 + 8) + (float10)local_14[2];
    case 3:
    case 4:
    case 5:
      return (float10)param_2 * (float10)*(float *)(param_1 + 8) +
             ((float10)local_14[2] + (float10)local_14[0]) * (float10)_DAT_007ffa24;
    case 6:
    case 7:
    case 8:
      return (float10)param_2 * (float10)*(float *)(param_1 + 8) + (float10)local_14[0];
    }
  }
  return (float10)_DAT_00cf550c;
}

