
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall CLayoutFrame_AnchorScale4PlusRect13(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  float local_8;
  
  local_14 = 0;
  local_10 = 0.0;
  local_c = 0;
  local_8 = 0.0;
  if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x3c) & 2) != 0) {
    CLayoutFrame_SetDeferBit2(0);
  }
  iVar2 = CLayoutFrame_CopyCachedRect(&local_14);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))();
    if (iVar2 != 0) {
      fVar1 = -local_10;
      local_10 = local_10 + fVar1;
      local_8 = fVar1 + local_8;
    }
    switch(*(undefined4 *)(param_1 + 0x10)) {
    case 0:
    case 3:
    case 6:
      return (float10)param_2 * (float10)*(float *)(param_1 + 4) + (float10)local_10;
    case 1:
    case 4:
    case 7:
      return (float10)param_2 * (float10)*(float *)(param_1 + 4) +
             ((float10)local_8 + (float10)local_10) * (float10)_DAT_007ffa24;
    case 2:
    case 5:
    case 8:
      return (float10)param_2 * (float10)*(float *)(param_1 + 4) + (float10)local_8;
    }
  }
  return (float10)_DAT_00cf550c;
}

