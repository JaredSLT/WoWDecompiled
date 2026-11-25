
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Mat44_SinCosPoly_Lane0_XorLane2_008189b0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  FastExitMediaState();
  uVar3 = PackedPoly_DAT_00878310_SignClearAbs();
  uVar2 = DAT_00818a00;
  uVar1 = DAT_008189f8;
  uVar4 = CONCAT44((int)uVar3,(int)((ulonglong)uVar3 >> 0x20)) ^ _DAT_008189b0;
  *param_1 = uVar3;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = uVar2;
  param_1[6] = 0;
  param_1[7] = uVar1;
  param_1[2] = uVar4;
  FastExitMediaState();
  return;
}

