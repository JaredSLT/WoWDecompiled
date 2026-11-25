
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SseVec3_Catmull_DAT_008189a0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined4 param_6)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar9 = DAT_008189a0;
  uVar1 = PackedFloatingMUL(CONCAT44(param_6,param_6),CONCAT44(param_6,param_6));
  uVar3 = CONCAT44(DAT_00818938,param_6);
  uVar1 = PackedFloatingMUL(uVar1,uVar3);
  uVar3 = PackedFloatingMUL(uVar3,uVar3);
  uVar1 = PackedFloatingSUB(uVar1,uVar3);
  uVar2 = PackedFloatingMUL(uVar1,_DAT_00818948);
  uVar1 = CONCAT44((int)uVar1,(int)uVar2);
  uVar3 = PackedFloatingADD(CONCAT44((int)uVar3,(int)uVar3),CONCAT44(param_6,param_6) ^ DAT_00818958
                           );
  uVar4 = PackedFloatingSUB(uVar3,uVar1);
  uVar1 = PackedFloatingSUB(uVar1,uVar2 >> 0x20);
  uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar8 = CONCAT44(uVar5,uVar5);
  uVar3 = CONCAT44((int)uVar1,(int)uVar1);
  uVar10 = CONCAT44((int)uVar4,(int)uVar4);
  uVar4 = PackedFloatingMUL(uVar8,*param_2);
  uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
  uVar7 = CONCAT44(uVar5,uVar5);
  uVar1 = PackedFloatingMUL(uVar3,*param_3);
  uVar6 = PackedFloatingMUL(uVar10,*param_4);
  uVar8 = PackedFloatingMUL(uVar8,(ulonglong)*(uint *)(param_2 + 1));
  uVar3 = PackedFloatingMUL(uVar3,(ulonglong)*(uint *)(param_3 + 1));
  uVar1 = PackedFloatingADD(uVar1,uVar4);
  uVar10 = PackedFloatingMUL(uVar10,(ulonglong)*(uint *)(param_4 + 1));
  uVar4 = PackedFloatingADD(uVar8,uVar3);
  uVar1 = PackedFloatingADD(uVar1,uVar6);
  uVar3 = PackedFloatingMUL(uVar7,*param_5);
  uVar1 = PackedFloatingADD(uVar1,uVar3);
  uVar8 = PackedFloatingMUL(uVar7,(ulonglong)*(uint *)(param_5 + 1));
  uVar3 = PackedFloatingADD(uVar4,uVar10);
  uVar1 = PackedFloatingMUL(uVar1,DAT_008189a0);
  uVar3 = PackedFloatingADD(uVar3,uVar8);
  *param_1 = uVar1;
  uVar9 = PackedFloatingMUL(uVar3,uVar9);
  *(int *)(param_1 + 1) = (int)uVar9;
  FastExitMediaState();
  return;
}

