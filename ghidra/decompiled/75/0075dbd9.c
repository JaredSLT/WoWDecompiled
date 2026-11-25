
void Vec4AddScaledDeltas_param5_param6(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = *param_2;
  uVar4 = param_2[1];
  uVar1 = PackedFloatingSUB(*param_3,uVar2);
  uVar3 = PackedFloatingSUB(param_3[1],uVar4);
  uVar5 = PackedFloatingSUB(*param_4,uVar2);
  uVar6 = PackedFloatingSUB(param_4[1],uVar4);
  uVar1 = PackedFloatingMUL(uVar1,CONCAT44(param_5,param_5));
  uVar3 = PackedFloatingMUL(uVar3,CONCAT44(param_5,param_5));
  uVar5 = PackedFloatingMUL(uVar5,CONCAT44(param_6,param_6));
  uVar2 = PackedFloatingADD(uVar1,uVar2);
  uVar1 = PackedFloatingMUL(uVar6,CONCAT44(param_6,param_6));
  uVar4 = PackedFloatingADD(uVar3,uVar4);
  uVar2 = PackedFloatingADD(uVar2,uVar5);
  uVar4 = PackedFloatingADD(uVar4,uVar1);
  *param_1 = uVar2;
  param_1[1] = uVar4;
  FastExitMediaState();
  return;
}

