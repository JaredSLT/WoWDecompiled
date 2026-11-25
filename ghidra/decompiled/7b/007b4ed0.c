
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall M2Particle_SetTexGrid(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  if (((((param_2 & param_2 - 1) == 0) && ((param_3 & param_3 - 1) == 0)) && (param_2 != 0)) &&
     (param_3 != 0)) {
    iVar1 = -1;
    *(uint *)(param_1 + 0x198) = param_2;
    *(uint *)(param_1 + 0x19c) = param_3;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    do {
      param_3 = param_3 >> 1;
      iVar1 = iVar1 + 1;
    } while (param_3 != 0);
    *(int *)(param_1 + 0xc) = iVar1;
    *(float *)(param_1 + 0x10) = _DAT_007ff9d8 / (float)*(uint *)(param_1 + 0x19c);
    *(float *)(param_1 + 0x14) = _DAT_007ff9d8 / (float)param_2;
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

