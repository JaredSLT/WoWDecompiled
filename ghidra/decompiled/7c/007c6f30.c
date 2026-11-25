
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall MoveBasis_Copy10OrientByFlags_4(int param_1,float param_2)

{
  if ((_DAT_008026bc <= ABS(param_2 - *(float *)(param_1 + 0x1c))) &&
     (*(float *)(param_1 + 0x1c) = param_2, (*(uint *)(param_1 + 0x40) & 0x2000) == 0)) {
    MoveBasis_Copy10OrientByFlags(0);
  }
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffffcf;
  return;
}

