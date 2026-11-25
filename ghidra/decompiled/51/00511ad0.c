
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall Liquid_ApplySurfaceHeightDelta(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  undefined1 local_24 [12];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  
  piVar1 = param_2;
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xffcfffff;
  if (param_2 == (int *)0x0) {
    return (float10)DAT_007ffd74;
  }
  local_8 = 0xf;
  param_2 = (int *)0x0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  iVar2 = Liquid_CopySurfaceIfBit20(&param_2,&local_18,local_c);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*piVar1 + 0x14))(local_24);
    fVar3 = (float10)(float)param_2 - (float10)*(float *)(iVar2 + 8);
    if (((float10)*(float *)(param_1 + 0x1c8) <= fVar3) &&
       (fVar4 = fVar3 - (float10)*(float *)(param_1 + 0x1c8), (float10)_DAT_008089d0 <= fVar4)) {
      if (fVar4 < (float10)_DAT_008089d4) {
        *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x200000;
      }
      return fVar3;
    }
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x100000;
    return fVar3;
  }
  return (float10)DAT_007ffd74;
}

