
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SseVec2_NormalizeRsqrt_008189a8(undefined8 *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined8 in_MM4;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = *param_2;
  uVar2 = PackedFloatingMUL(uVar1,uVar1);
  uVar2 = PackedFloatingAccumulate(uVar2,uVar2);
  uVar4 = PackedFloatingReciprocalSQRAprox(in_MM4,uVar2);
  uVar3 = PackedFloatingCompareGT(uVar2,_PTR_s_to_open_console_device_007ffff0_0x10_008189a8);
  uVar5 = PackedFloatingMUL(uVar4,uVar4);
  uVar2 = PackedFloatingReciprocalSQRIter1(uVar5,uVar2);
  uVar2 = PackedFloatingReciprocalIter2(uVar2,uVar4);
  uVar2 = PackedFloatingMUL(uVar1 & uVar3,uVar2);
  *param_1 = uVar2;
  FastExitMediaState();
  return;
}

