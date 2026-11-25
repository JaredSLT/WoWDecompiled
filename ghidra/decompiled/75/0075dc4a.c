
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vec4Cubic_DAT_008189d0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,uint param_6)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  FastExitMediaState();
  uVar1 = (ulonglong)param_6;
  uVar2 = PackedFloatingMUL(uVar1,uVar1);
  uVar3 = PackedFloatingMUL(uVar2,uVar1);
  uVar9 = PackedFloatingSUB(uVar3,uVar2);
  uVar5 = PackedFloatingMUL(uVar2,DAT_008189d0);
  uVar2 = PackedFloatingMUL(uVar2,_DAT_008189d8);
  uVar4 = PackedFloatingMUL(uVar3,DAT_008189d0);
  uVar5 = PackedFloatingSUB(uVar3,uVar5);
  uVar3 = PackedFloatingSUB(uVar2,uVar4);
  uVar5 = PackedFloatingADD(uVar5,uVar1);
  uVar2 = PackedFloatingSUB(uVar4,uVar2);
  uVar4 = PackedFloatingADD(uVar2,_DAT_008189c0);
  uVar6 = CONCAT44((int)uVar9,(int)uVar9);
  uVar2 = CONCAT44((int)uVar3,(int)uVar3);
  uVar9 = CONCAT44((int)uVar5,(int)uVar5);
  uVar4 = CONCAT44((int)uVar4,(int)uVar4);
  uVar10 = PackedFloatingMUL(uVar6,*param_5);
  uVar3 = PackedFloatingMUL(uVar2,*param_4);
  uVar7 = PackedFloatingMUL(uVar6,param_5[1]);
  uVar2 = PackedFloatingMUL(uVar2,param_4[1]);
  uVar8 = PackedFloatingMUL(uVar9,*param_3);
  uVar5 = PackedFloatingMUL(uVar4,*param_2);
  uVar6 = PackedFloatingMUL(uVar9,param_3[1]);
  uVar9 = PackedFloatingMUL(uVar4,param_2[1]);
  uVar3 = PackedFloatingADD(uVar3,uVar10);
  uVar2 = PackedFloatingADD(uVar2,uVar7);
  uVar4 = PackedFloatingADD(uVar5,uVar8);
  uVar5 = PackedFloatingADD(uVar9,uVar6);
  uVar3 = PackedFloatingADD(uVar3,uVar4);
  uVar2 = PackedFloatingADD(uVar2,uVar5);
  *param_1 = uVar3;
  param_1[1] = uVar2;
  FastExitMediaState();
  return;
}

