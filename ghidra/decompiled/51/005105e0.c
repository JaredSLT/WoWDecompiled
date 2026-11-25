
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall CameraClip_BobbingAllowed(int param_1,int param_2)

{
  uint uVar1;
  
  if ((((*(float *)(param_1 + 0xec) <= _DAT_008089ac) && (param_2 != 0)) &&
      ((*(uint *)(*(int *)(param_2 + 8) + 8) >> 3 & 1) != 0)) &&
     (((*(uint *)(param_1 + 0x90) & 8) == 0 && (*(int *)(DAT_00be10c0 + 0x28) != 0)))) {
    uVar1 = *(uint *)(*(int *)(param_2 + 0x118) + 0x40);
    if ((((uVar1 & 0x200000) == 0) && ((uVar1 & 0x2000) == 0)) &&
       (((((uVar1 & 0x2000) == 0 || (*(float *)(*(int *)(param_2 + 0x118) + 0xa0) == DAT_007ffd74))
         && (*(int *)(*(int *)(param_2 + 0x110) + 0x1fc) < 1)) &&
        ((*(uint *)(*(int *)(param_2 + 0x110) + 0xa0) >> 0x14 & 1) == 0)))) {
      return *(uint *)(param_1 + 0x90) & 0x200;
    }
  }
  return 0;
}

