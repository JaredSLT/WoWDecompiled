
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall ThePerFrameDriver_StampMatchedSlot(int param_1,int param_2,int *param_3,float param_4)

{
  uint uVar1;
  
  uVar1 = 0;
  while (((*(int *)(param_1 + 0xa0) != *param_3 || (*(int *)(param_1 + 0x98) != param_3[1])) ||
         (*(int *)(param_1 + 0x9c) != param_3[2]))) {
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 0xa4;
    if (0x1ff < uVar1) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0xa0) == param_2) {
    *(undefined4 *)(param_1 + 0x8c) = 0x7f7fffff;
    *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) | 2;
    return param_1;
  }
  *(float *)(param_1 + 0x8c) = ((float)param_3[8] + (float)param_3[5]) * _DAT_007ffa24 - param_4;
  *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) | 2;
  return param_1;
}

