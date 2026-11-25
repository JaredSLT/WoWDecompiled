
void SseVec2_TwoWeightBlend_Store1(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = *param_2;
  uVar1 = PackedFloatingSUB(*param_3,uVar3);
  uVar1 = PackedFloatingMUL(uVar1,CONCAT44(param_5,param_5));
  uVar2 = PackedFloatingSUB(*param_4,uVar3);
  uVar1 = PackedFloatingADD(uVar3,uVar1);
  uVar3 = PackedFloatingMUL(uVar2,CONCAT44(param_6,param_6));
  uVar3 = PackedFloatingADD(uVar1,uVar3);
  *param_1 = uVar3;
  FastExitMediaState();
  return;
}

