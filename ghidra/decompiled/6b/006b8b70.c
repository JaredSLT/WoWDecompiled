
uint __fastcall Aabb_AnyOf3Outside(float *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int local_10 [3];
  
  local_10[0] = param_2;
  local_10[1] = param_3;
  local_10[2] = param_4;
  uVar1 = 0;
  while( true ) {
    uVar3 = 0xffffffff;
    uVar4 = 0xffffffff;
    uVar2 = 0;
    do {
      uVar4 = uVar4 & (uint)(param_1[3] - *(float *)(local_10[uVar2] + uVar1)) & 0x80000000;
      uVar3 = uVar3 & (uint)(*(float *)(local_10[uVar2] + uVar1) - *param_1) & 0x80000000;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 3);
    if ((uVar4 != 0) || (uVar3 != 0)) break;
    uVar1 = uVar1 + 4;
    param_1 = param_1 + 1;
    if (0xb < uVar1) {
      return uVar1 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

