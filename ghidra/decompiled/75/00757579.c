
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vec3_RsqrtLen_ScaleIfPolyGe_00818970(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 unaff_ESI;
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  uVar1 = PackedFloatingMUL(*param_2,*param_2);
  uVar4 = PackedFloatingMUL((ulonglong)*(uint *)(param_2 + 1),(ulonglong)*(uint *)(param_2 + 1));
  uVar1 = PackedFloatingADD(uVar1,uVar4);
  uVar1 = PackedFloatingAccumulate(uVar1,uVar1);
  uVar4 = PackedFloatingReciprocalSQRAprox(uVar4,uVar1);
  uVar5 = PackedFloatingMUL(uVar4,uVar4);
  uVar5 = PackedFloatingReciprocalSQRIter1(uVar5,uVar1);
  uVar4 = PackedFloatingReciprocalIter2(uVar5,uVar4);
  PackedFloatingMUL(uVar1,uVar4);
  uVar2 = PackedPoly_DAT_00878310_SignClearAbs();
  uVar3 = PackedFloatingCompareGE(uVar2 & _DAT_00818970,DAT_00818980);
  uVar1 = *param_2;
  uVar6 = (undefined4)(uVar2 >> 0x20);
  uVar4 = PackedFloatingMUL(CONCAT44(uVar6,uVar6),CONCAT44(unaff_ESI,(int)uVar4));
  uVar7 = *(uint *)(param_2 + 1);
  if ((uVar3 & 0x100000000) != 0) {
    uVar4 = CONCAT44((int)uVar4,(int)uVar4);
    uVar5 = PackedFloatingMUL((ulonglong)uVar7,uVar4);
    uVar7 = (uint)uVar5;
    uVar1 = PackedFloatingMUL(uVar1,uVar4);
  }
  *param_1 = uVar1;
  param_1[1] = CONCAT44((int)uVar2,uVar7);
  FastExitMediaState();
  return;
}

