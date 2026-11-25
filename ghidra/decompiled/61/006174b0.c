
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Movement_StoreCreatureExtents(int param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  undefined1 local_10 [12];
  
  fVar1 = _DAT_007ff9d8;
  if (_DAT_008029d4 <= ABS(param_5)) {
    fVar1 = param_4 / param_5;
  }
  *(float *)(param_1 + 0xb8) = fVar1;
  *(float *)(param_1 + 0xb0) = param_2 * param_4 * _DAT_007ffa24;
  *(float *)(param_1 + 0xb4) = param_3 * param_4;
  Movement_TransformPointOrCopy(local_10,param_1 + 0x10);
  RetPop4_32(local_10);
  return;
}

