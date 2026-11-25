
void Quat4_FromTwoScaledAngles_Poly_Sign_008189b8(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar7;
  undefined8 uVar6;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  
  FastExitMediaState();
  PackedFloatingMUL(DAT_008189c8,param_3);
  PackedFloatingMUL(DAT_008189c8,param_2);
  uVar2 = PackedPoly_DAT_00878310_SignClearAbs();
  uVar3 = PackedPoly_DAT_00878310_SignClearAbs();
  uVar4 = PackedPoly_DAT_00878310_SignClearAbs();
  uVar1 = (undefined4)uVar4;
  uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar4 = CONCAT44((int)uVar3,(int)uVar3);
  uVar9 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar8 = CONCAT44(uVar9,uVar9);
  uVar3 = PackedFloatingMUL(CONCAT44(uVar1,uVar1) ^ DAT_008189b8,uVar8);
  uVar5 = PackedFloatingMUL(CONCAT44(uVar1,uVar1),uVar4);
  uVar6 = PackedFloatingMUL(CONCAT44(uVar7,uVar7),uVar4);
  uVar8 = PackedFloatingMUL(CONCAT44(uVar7,uVar7) ^ DAT_008189b8 >> 0x20,uVar8);
  uVar10 = CONCAT44((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  uVar3 = PackedFloatingMUL(uVar3,uVar2);
  uVar4 = PackedFloatingMUL(uVar5,uVar10);
  uVar5 = PackedFloatingMUL(uVar6,uVar10);
  uVar6 = PackedFloatingMUL(uVar8,uVar2);
  uVar2 = PackedFloatingADD(uVar3,uVar5);
  uVar3 = PackedFloatingADD(uVar4,uVar6);
  *param_1 = uVar2;
  param_1[1] = uVar3;
  FastExitMediaState();
  return;
}

