
undefined8 * SseVec4_LinearMat44_Store2(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  FastExitMediaState();
  uVar1 = (undefined4)*param_2;
  uVar5 = CONCAT44(uVar1,uVar1);
  uVar1 = (undefined4)((ulonglong)*param_2 >> 0x20);
  uVar8 = CONCAT44(uVar1,uVar1);
  uVar1 = (undefined4)param_2[1];
  uVar9 = CONCAT44(uVar1,uVar1);
  uVar1 = (undefined4)((ulonglong)param_2[1] >> 0x20);
  uVar6 = CONCAT44(uVar1,uVar1);
  uVar2 = PackedFloatingMUL(uVar5,*param_3);
  uVar3 = PackedFloatingMUL(uVar8,param_3[2]);
  uVar4 = PackedFloatingMUL(uVar9,param_3[4]);
  uVar7 = PackedFloatingMUL(uVar6,param_3[6]);
  uVar2 = PackedFloatingADD(uVar2,uVar3);
  uVar3 = PackedFloatingMUL(uVar5,param_3[1]);
  uVar5 = PackedFloatingADD(uVar4,uVar7);
  uVar8 = PackedFloatingMUL(uVar8,param_3[3]);
  uVar9 = PackedFloatingMUL(uVar9,param_3[5]);
  uVar4 = PackedFloatingMUL(uVar6,param_3[7]);
  uVar5 = PackedFloatingADD(uVar2,uVar5);
  uVar2 = PackedFloatingADD(uVar3,uVar8);
  uVar8 = PackedFloatingADD(uVar9,uVar4);
  uVar2 = PackedFloatingADD(uVar2,uVar8);
  *param_1 = uVar5;
  param_1[1] = uVar2;
  FastExitMediaState();
  return param_1;
}

