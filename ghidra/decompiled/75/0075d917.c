
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SseVec2_Catmull_DAT_008189a0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined4 param_6)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar6;
  undefined8 uVar5;
  
  uVar1 = PackedFloatingMUL(CONCAT44(param_6,param_6),CONCAT44(param_6,param_6));
  uVar3 = CONCAT44(DAT_00818938,param_6);
  uVar1 = PackedFloatingMUL(uVar1,uVar3);
  uVar4 = PackedFloatingMUL(uVar3,uVar3);
  uVar1 = PackedFloatingSUB(uVar1,uVar4);
  uVar2 = PackedFloatingMUL(uVar1,_DAT_00818948);
  uVar3 = CONCAT44((int)uVar1,(int)uVar2);
  uVar4 = PackedFloatingADD(CONCAT44((int)uVar4,(int)uVar4),CONCAT44(param_6,param_6) ^ DAT_00818958
                           );
  uVar4 = PackedFloatingSUB(uVar4,uVar3);
  uVar3 = PackedFloatingSUB(uVar3,uVar2 >> 0x20);
  uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar5 = PackedFloatingMUL(CONCAT44(uVar6,uVar6),*param_2);
  uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar3 = PackedFloatingMUL(CONCAT44((int)uVar3,(int)uVar3),*param_3);
  uVar4 = PackedFloatingMUL(CONCAT44((int)uVar4,(int)uVar4),*param_4);
  uVar3 = PackedFloatingADD(uVar3,uVar5);
  PackedFloatingADD(uVar1,uVar2 >> 0x20);
  uVar1 = PackedFloatingADD(uVar3,uVar4);
  uVar3 = PackedFloatingMUL(CONCAT44(uVar6,uVar6),*param_5);
  uVar1 = PackedFloatingADD(uVar1,uVar3);
  uVar1 = PackedFloatingMUL(uVar1,DAT_008189a0);
  *param_1 = uVar1;
  FastExitMediaState();
  return;
}

