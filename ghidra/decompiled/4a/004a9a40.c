
uint __thiscall Player_TestExploredZoneBit(int *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (int)(((int)param_2 >> 0x1f & 7U) + param_2) >> 3;
  if (uVar1 < 0x100) {
    param_2 = param_2 & 0x80000007;
    if ((int)param_2 < 0) {
      param_2 = (param_2 - 1 | 0xfffffff8) + 1;
    }
    return 1 << ((byte)param_2 & 0x1f) & (uint)*(byte *)(*param_1 + 0xe6c + uVar1);
  }
  return 1;
}

