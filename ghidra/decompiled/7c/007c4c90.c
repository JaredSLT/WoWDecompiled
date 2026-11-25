
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall Movement_SelectTravelSpeed(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  if ((uVar1 & 0xf) == 0) {
    return (float10)DAT_007ffd74;
  }
  iVar2 = *(int *)(param_1 + 0xa4);
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x18) & 4) == 0)) {
    return ((float10)*(float *)(iVar2 + 0x30) / (float10)*(int *)(iVar2 + 0x24)) *
           (float10)_DAT_008022cc;
  }
  if ((uVar1 & 0x200000) != 0) {
    if (((uVar1 & 2) != 0) &&
       (*(float *)(param_1 + 0x98) < *(float *)(param_1 + 0x94) !=
        (*(float *)(param_1 + 0x98) == *(float *)(param_1 + 0x94)))) {
      return (float10)*(float *)(param_1 + 0x98);
    }
    return (float10)*(float *)(param_1 + 0x94);
  }
  if (((uVar1 & 0x100) != 0) || (param_2 != 0)) {
    if (*(float *)(param_1 + 0x88) < *(float *)(param_1 + 0x8c)) {
      return (float10)*(float *)(param_1 + 0x88);
    }
    return (float10)*(float *)(param_1 + 0x8c);
  }
  if (((uVar1 & 2) != 0) &&
     (*(float *)(param_1 + 0x90) < *(float *)(param_1 + 0x8c) !=
      (*(float *)(param_1 + 0x90) == *(float *)(param_1 + 0x8c)))) {
    return (float10)*(float *)(param_1 + 0x90);
  }
  return (float10)*(float *)(param_1 + 0x8c);
}

