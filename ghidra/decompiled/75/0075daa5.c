
void Vec4MixCross_xor_DAT_008189b8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined4 uVar8;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined4 uVar10;
  undefined8 uVar9;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  ulonglong uVar16;
  
  uVar5 = DAT_008189b8;
  FastExitMediaState();
  uVar10 = (undefined4)((ulonglong)param_4[1] >> 0x20);
  uVar1 = (undefined4)((ulonglong)param_3[1] >> 0x20);
  uVar8 = (undefined4)param_3[1];
  uVar2 = (undefined4)((ulonglong)*param_3 >> 0x20);
  uVar15 = (undefined4)param_4[1];
  uVar4 = (undefined4)((ulonglong)*param_4 >> 0x20);
  uVar9 = PackedFloatingMUL(CONCAT44(uVar10,uVar10),CONCAT44(uVar2,uVar8));
  uVar12 = PackedFloatingMUL(CONCAT44(uVar1,uVar1),CONCAT44(uVar4,uVar15));
  uVar12 = PackedFloatingSUB(uVar9,uVar12);
  uVar3 = (undefined4)*param_4;
  uVar9 = PackedFloatingMUL(CONCAT44(uVar1,uVar2),CONCAT44(uVar3,uVar15));
  uVar1 = (undefined4)*param_3;
  uVar13 = PackedFloatingMUL(CONCAT44(uVar10,uVar4),CONCAT44(uVar1,uVar8));
  uVar11 = PackedFloatingSUB(uVar9,uVar13);
  uVar13 = PackedFloatingMUL(CONCAT44(uVar3,uVar3),CONCAT44(uVar2,uVar8));
  uVar9 = PackedFloatingMUL(CONCAT44(uVar1,uVar1),CONCAT44(uVar4,uVar15));
  uVar14 = PackedFloatingSUB(uVar13,uVar9);
  uVar9 = param_2[1];
  uVar13 = PackedFloatingMUL(CONCAT44((int)uVar12,(int)uVar12) ^ DAT_008189b8,
                             CONCAT44((int)*param_2,(int)((ulonglong)*param_2 >> 0x20)));
  uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar6 = PackedFloatingMUL(CONCAT44((int)uVar11,uVar8),uVar9);
  uVar16 = PackedFloatingMUL(CONCAT44((int)uVar14,uVar1),uVar9);
  uVar7 = PackedFloatingAccumulate(uVar6 ^ DAT_008189b8,uVar16 ^ DAT_008189b8);
  uVar12 = *param_2;
  uVar13 = PackedFloatingSUB(uVar13,uVar7);
  *param_1 = uVar13;
  uVar16 = uVar5 >> 0x20;
  uVar15 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar6 = PackedFloatingMUL(CONCAT44(uVar1,uVar8) ^ uVar5,uVar12);
  uVar5 = PackedFloatingMUL(CONCAT44((int)uVar14,(int)uVar11) ^ uVar16,uVar12);
  uVar9 = PackedFloatingMUL(CONCAT44((int)uVar9,(int)((ulonglong)uVar9 >> 0x20)),
                            CONCAT44(uVar15,uVar15) ^ uVar16);
  uVar12 = PackedFloatingAccumulate(uVar6 ^ uVar16 << 0x20,uVar5 ^ uVar16 << 0x20);
  uVar9 = PackedFloatingADD(uVar9,uVar12);
  param_1[1] = uVar9;
  FastExitMediaState();
  return;
}

