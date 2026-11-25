
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void VecPerpNormalize_xor_DAT_008189b8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  
  FastExitMediaState();
  uVar1 = *(uint *)(param_2 + 1);
  uVar2 = PackedFloatingSUB(*param_2,*param_3);
  uVar5 = PackedFloatingSUB(CONCAT44(uVar1,uVar1),
                            CONCAT44(*(undefined4 *)(param_3 + 1),*(undefined4 *)(param_4 + 1)));
  uVar7 = PackedFloatingSUB(*param_2,*param_4);
  uVar10 = PackedFloatingSUB(0,uVar7);
  uVar3 = PackedFloatingMUL(CONCAT44((int)((ulonglong)uVar10 >> 0x20),
                                     (int)((ulonglong)uVar2 >> 0x20)),uVar5);
  uVar9 = (undefined4)uVar10;
  uVar5 = PackedFloatingMUL(CONCAT44((int)uVar2,(int)((ulonglong)uVar5 >> 0x20)),
                            CONCAT44((int)uVar5,uVar9));
  uVar4 = PackedFloatingAccumulate(uVar3,uVar5);
  uVar4 = uVar4 ^ DAT_008189b8;
  uVar2 = PackedFloatingMUL(CONCAT44(uVar9,(int)((ulonglong)uVar7 >> 0x20)),uVar2);
  uVar6 = PackedFloatingAccumulate(uVar2,uVar2);
  uVar2 = PackedFloatingMUL(uVar4,uVar4);
  uVar3 = PackedFloatingMUL(uVar6 << 0x20,uVar6 << 0x20);
  uVar2 = PackedFloatingADD(uVar2,uVar3);
  uVar3 = PackedFloatingAccumulate(uVar2,uVar2);
  uVar2 = PackedFloatingReciprocalSQRAprox(CONCAT44(uVar9,(int)uVar7),uVar3);
  uVar8 = PackedFloatingCompareGT(uVar3,_PTR_s_to_open_console_device_007ffff0_0x10_008189a8);
  uVar5 = PackedFloatingMUL(uVar2,uVar2);
  uVar3 = PackedFloatingReciprocalSQRIter1(uVar3,uVar5);
  uVar3 = PackedFloatingReciprocalIter2(uVar3,uVar2);
  uVar2 = PackedFloatingMUL(uVar4 & uVar8,uVar3);
  uVar5 = PackedFloatingMUL(uVar6 & uVar8,uVar3);
  uVar3 = PackedFloatingMUL(uVar2,*param_2);
  uVar7 = PackedFloatingMUL(uVar5,(ulonglong)uVar1);
  uVar3 = PackedFloatingAccumulate(uVar3,uVar3);
  uVar3 = PackedFloatingADD(uVar3,uVar7);
  uVar4 = CONCAT44((int)uVar3,(int)uVar5) ^ DAT_008189b8;
  *param_1 = uVar2;
  param_1[1] = uVar4;
  FastExitMediaState();
  return;
}

