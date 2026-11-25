
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall MoveBasis_Copy10OrientByFlags_10(int param_1,float param_2)

{
  if (ABS(param_2 - *(float *)(param_1 + 0x98)) < _DAT_008029d4) {
    return 0;
  }
  *(float *)(param_1 + 0x98) = param_2;
  MoveBasis_Copy10OrientByFlags(0);
  Movement_StoreSelectedSpeed84(0);
  return 1;
}

