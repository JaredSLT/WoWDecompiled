
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Mat44_SinCosPoly_Mask00818988_XorLane1(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  FastExitMediaState();
  uVar1 = PackedPoly_DAT_00878310_SignClearAbs();
  uVar3 = DAT_008189f8;
  uVar2 = uVar1 & _DAT_00818988;
  param_1[2] = DAT_008189f8;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = uVar3;
  param_1[4] = uVar1 >> 0x20;
  uVar3 = uVar1 >> 0x20 ^ _DAT_008189b0;
  *param_1 = uVar2;
  param_1[5] = uVar2;
  param_1[1] = uVar3;
  FastExitMediaState();
  return;
}

