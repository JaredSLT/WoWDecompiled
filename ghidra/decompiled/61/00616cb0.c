
void __thiscall Movement_C_SubmitDeltaZeroZ(int param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  uint uVar1;
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = (*(float *)(param_1 + 0x44) + *param_4) - *(float *)(param_1 + 0x10);
  local_c = (*(float *)(param_1 + 0x48) + param_4[1]) - *(float *)(param_1 + 0x14);
  local_8 = (*(float *)(param_1 + 0x4c) + param_4[2]) - *(float *)(param_1 + 0x18);
  if ((((*(int *)(param_1 + 0xa4) == 0) ||
       (uVar1 = *(uint *)(*(int *)(param_1 + 0xa4) + 0x18), (uVar1 & 4) != 0)) ||
      ((uVar1 & 0x200) == 0)) && ((*(uint *)(param_1 + 0x40) & 0x200800) == 0)) {
    local_8 = 0.0;
  }
  Movement_ResolveWalkFallTransport(param_2,param_3,&local_10);
  return;
}

