
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void D3DXQuaternionInverse_DAT_00818a08(undefined8 *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 in_MM4;
  ulonglong uVar5;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = PackedFloatingMUL(uVar1,uVar1);
  uVar4 = PackedFloatingMUL(uVar2,uVar2);
  uVar3 = PackedFloatingADD(uVar3,uVar4);
  uVar3 = PackedFloatingAccumulate(uVar3,uVar3);
  uVar4 = FloatingReciprocalAprox(in_MM4,uVar3);
  uVar5 = PackedFloatingCompareGT(uVar3,_PTR_s_to_open_console_device_007ffff0_0x10_008189a8);
  uVar3 = PackedFloatingReciprocalIter1(uVar3,uVar4);
  uVar3 = PackedFloatingReciprocalIter2(uVar3,uVar4);
  uVar4 = PackedFloatingMUL((uVar1 ^ _DAT_00818a08) & uVar5,uVar3);
  uVar3 = PackedFloatingMUL((uVar2 ^ _DAT_00818950) & uVar5,uVar3);
  *param_1 = uVar4;
  param_1[1] = uVar3;
  FastExitMediaState();
  return;
}

