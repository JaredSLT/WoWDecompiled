
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SseLookAtMat44_SubR_Xor18a08(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 in_MM4;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  FastExitMediaState();
  uVar1 = PackedFloatingSUBR(*param_3,*param_2);
  uVar3 = PackedFloatingSUBR((ulonglong)*(uint *)(param_3 + 1),(ulonglong)*(uint *)(param_2 + 1));
  uVar13 = PackedFloatingMUL(uVar1,uVar1);
  uVar14 = PackedFloatingMUL(uVar3 << 0x20,uVar3 << 0x20);
  uVar13 = PackedFloatingADD(uVar13,uVar14);
  uVar14 = PackedFloatingAccumulate(uVar13,uVar13);
  uVar13 = PackedFloatingReciprocalSQRAprox(in_MM4,uVar14);
  uVar8 = PackedFloatingCompareGT(uVar14,_PTR_s_to_open_console_device_007ffff0_0x10_008189a8);
  uVar15 = PackedFloatingMUL(uVar13,uVar13);
  uVar14 = PackedFloatingReciprocalSQRIter1(uVar14,uVar15);
  uVar13 = PackedFloatingReciprocalIter2(uVar14,uVar13);
  uVar1 = PackedFloatingMUL(uVar1 & uVar8,uVar13);
  uVar3 = PackedFloatingMUL(uVar3 & uVar8,uVar13);
  uVar13 = *param_4;
  uVar2 = (undefined4)(uVar1 >> 0x20);
  uVar5 = (undefined4)uVar3;
  uVar8 = PackedFloatingMUL(CONCAT44(*(undefined4 *)(param_4 + 1),uVar5),
                            CONCAT44(uVar2,(int)((ulonglong)uVar13 >> 0x20)));
  uVar12 = (undefined4)uVar1;
  uVar9 = PackedFloatingMUL(CONCAT44((int)uVar13,*(undefined4 *)(param_4 + 1)),
                            CONCAT44(uVar5,uVar12));
  uVar8 = PackedFloatingAccumulate(uVar8 ^ DAT_008189b8,uVar9 ^ DAT_008189b8);
  uVar9 = PackedFloatingMUL(CONCAT44(uVar12,uVar2),uVar13);
  uVar9 = PackedFloatingAccumulate(uVar9 ^ DAT_008189b8,uVar9 ^ DAT_008189b8);
  uVar13 = PackedFloatingMUL(uVar8,uVar8);
  uVar14 = PackedFloatingMUL(uVar9 << 0x20,uVar9 << 0x20);
  uVar13 = PackedFloatingADD(uVar13,uVar14);
  uVar14 = PackedFloatingAccumulate(uVar13,uVar13);
  uVar13 = PackedFloatingReciprocalSQRAprox(uVar8,uVar14);
  uVar10 = PackedFloatingCompareGT(uVar14,_PTR_s_to_open_console_device_007ffff0_0x10_008189a8);
  uVar15 = PackedFloatingMUL(uVar13,uVar13);
  uVar14 = PackedFloatingReciprocalSQRIter1(uVar14,uVar15);
  uVar13 = PackedFloatingReciprocalIter2(uVar14,uVar13);
  uVar14 = PackedFloatingMUL(uVar8 & uVar10,uVar13);
  uVar15 = PackedFloatingMUL(uVar9 & uVar10,uVar13);
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar6 = (undefined4)uVar15;
  uVar8 = PackedFloatingMUL(CONCAT44(uVar5,uVar6),CONCAT44(uVar4,uVar2));
  uVar2 = (undefined4)uVar14;
  uVar9 = PackedFloatingMUL(CONCAT44(uVar12,uVar5),CONCAT44(uVar6,uVar2));
  uVar7 = PackedFloatingAccumulate(uVar8 ^ DAT_008189b8,uVar9 ^ DAT_008189b8);
  uVar8 = PackedFloatingMUL(CONCAT44(uVar2,uVar4),uVar1);
  uVar11 = PackedFloatingAccumulate(uVar8 ^ DAT_008189b8,uVar8 ^ DAT_008189b8);
  uVar8 = uVar1 & _DAT_00818988;
  *param_1 = CONCAT44((int)uVar7,uVar2);
  param_1[1] = uVar8;
  param_1[2] = CONCAT44((int)((ulonglong)uVar7 >> 0x20),uVar4);
  param_1[3] = uVar1 >> 0x20;
  uVar3 = uVar3 & _DAT_00818988;
  param_1[4] = CONCAT44((int)uVar11,uVar6);
  param_1[5] = uVar3;
  uVar13 = *param_2;
  uVar8 = (ulonglong)*(uint *)(param_2 + 1);
  uVar14 = PackedFloatingMUL(uVar14,uVar13);
  uVar15 = PackedFloatingMUL(uVar15,uVar8);
  uVar14 = PackedFloatingAccumulate(uVar14,uVar14);
  uVar15 = PackedFloatingADD(uVar14,uVar15);
  uVar14 = PackedFloatingMUL(uVar7,uVar13);
  uVar7 = PackedFloatingMUL(uVar11,uVar8);
  uVar14 = PackedFloatingAccumulate(uVar14,uVar14);
  uVar7 = PackedFloatingADD(uVar14,uVar7);
  uVar13 = PackedFloatingMUL(uVar1,uVar13);
  uVar14 = PackedFloatingMUL(uVar3,uVar8);
  uVar13 = PackedFloatingAccumulate(uVar13,uVar13);
  uVar13 = PackedFloatingADD(uVar13,uVar14);
  uVar1 = CONCAT44((undefined4)DAT_00818a00,(int)uVar13) ^ _DAT_008189b0;
  param_1[6] = CONCAT44((int)uVar7,(int)uVar15) ^ _DAT_00818a08;
  param_1[7] = uVar1;
  FastExitMediaState();
  return;
}

