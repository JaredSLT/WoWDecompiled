
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __thiscall KeyFrac_LerpPackedRgbA_Or_ff000000(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int local_10;
  int local_c;
  float local_8;
  
  if (*(int *)(param_2 + 4) == 0) {
    *param_1 = 0xff000000;
    return param_1;
  }
  KeyFrac_Wrap_0xb40_WriteOuts(param_2 + 8,&local_8,&local_c,&local_10);
  uVar2 = (uint)*(byte *)(param_2 + 0x4a + local_c * 4);
  uVar3 = *(uint *)(param_2 + 0x48 + local_c * 4);
  uVar1 = *(uint *)(param_2 + 0x48 + local_10 * 4);
  uVar4 = uVar3 >> 8 & 0xff;
  uVar3 = uVar3 & 0xff;
  *param_1 = (((uint)((float)(int)(*(byte *)(param_2 + 0x4a + local_10 * 4) - uVar2) * local_8 +
                      (float)uVar2 + _DAT_008029cc) >> 0xe & 0xff | 0xffffff00) << 8 |
             (uint)((float)(int)((uVar1 >> 8 & 0xff) - uVar4) * local_8 + (float)uVar4 +
                   _DAT_008029cc) >> 0xe & 0xff) << 8 |
             (uint)((float)(int)((uVar1 & 0xff) - uVar3) * local_8 + (float)uVar3 + _DAT_008029cc)
             >> 0xe & 0xff;
  return param_1;
}

