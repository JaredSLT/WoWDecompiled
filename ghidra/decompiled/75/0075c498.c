
void SseVec3_TwoWeightBlend_StoreLowZ(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  
  uVar2 = *param_2;
  uVar6 = (ulonglong)*(uint *)(param_2 + 1);
  uVar1 = PackedFloatingSUB(*param_3,uVar2);
  uVar3 = PackedFloatingSUB((ulonglong)*(uint *)(param_3 + 1),uVar6);
  uVar4 = PackedFloatingSUB(*param_4,uVar2);
  uVar5 = PackedFloatingSUB((ulonglong)*(uint *)(param_4 + 1),uVar6);
  uVar1 = PackedFloatingMUL(uVar1,CONCAT44(param_5,param_5));
  uVar3 = PackedFloatingMUL(uVar3,CONCAT44(param_5,param_5));
  uVar2 = PackedFloatingADD(uVar1,uVar2);
  uVar4 = PackedFloatingMUL(uVar4,CONCAT44(param_6,param_6));
  uVar1 = PackedFloatingADD(uVar3,uVar6);
  uVar3 = PackedFloatingMUL(uVar5,CONCAT44(param_6,param_6));
  uVar2 = PackedFloatingADD(uVar2,uVar4);
  uVar1 = PackedFloatingADD(uVar1,uVar3);
  *param_1 = uVar2;
  *(int *)(param_1 + 1) = (int)uVar1;
  FastExitMediaState();
  return;
}

