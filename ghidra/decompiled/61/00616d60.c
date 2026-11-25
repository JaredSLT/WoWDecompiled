
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Movement_C_WritePos10IfBeyondLimit(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined1 local_10 [12];
  
  pfVar1 = (float *)(param_1 + 0x10);
  fVar2 = param_2[1] - *(float *)(param_1 + 0x14);
  fVar3 = param_2[2] - *(float *)(param_1 + 0x18);
  if (_DAT_0080c5bc <= fVar2 * fVar2 + (*param_2 - *pfVar1) * (*param_2 - *pfVar1) + fVar3 * fVar3)
  {
    *pfVar1 = *param_2;
    *(float *)(param_1 + 0x14) = param_2[1];
    *(float *)(param_1 + 0x18) = param_2[2];
    Movement_ClearFallBits6000();
    Movement_TransformPointOrCopy(local_10,pfVar1);
    RetPop4_32(local_10);
  }
  return;
}

