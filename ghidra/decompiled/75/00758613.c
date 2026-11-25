
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Mat44_SinCosPoly_PlaceRow14_Xor_008189b0(undefined8 *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  FastExitMediaState();
  uVar3 = PackedPoly_DAT_00878310_SignClearAbs();
  uVar2 = DAT_008189f8;
  *param_1 = DAT_00818a00;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(int *)((int)param_1 + 0x14) = (int)uVar3;
  param_1[3] = uVar3 >> 0x20;
  uVar1 = (uint)_DAT_008189b0;
  param_1[6] = 0;
  param_1[7] = uVar2;
  *(undefined4 *)(param_1 + 4) = 0;
  *(uint *)((int)param_1 + 0x24) = (uint)(uVar3 >> 0x20) ^ uVar1;
  *(int *)(param_1 + 5) = (int)uVar3;
  *(undefined4 *)((int)param_1 + 0x2c) = 0;
  FastExitMediaState();
  return;
}

