
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Mat44_OuterNormalized_AddDot_Xor_00818a08(undefined8 *param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uStack_18;
  ulonglong uStack_10;
  
  FastExitMediaState();
  Vec3Normalize_mask_DAT_00818988(&uStack_18,param_3);
  uVar5 = *param_2;
  uVar1 = PackedFloatingMUL(uVar5,uStack_18);
  uVar6 = param_2[1];
  uVar3 = PackedFloatingMUL(uVar6,uStack_10);
  uVar1 = PackedFloatingADD(uVar1,uVar3);
  uStack_18 = uStack_18 ^ _DAT_00818a08;
  uStack_10 = uStack_10 ^ _DAT_00818a08;
  uVar2 = PackedFloatingAccumulate(uVar1,uVar1);
  uVar4 = (undefined4)uStack_18;
  uVar1 = PackedFloatingMUL(CONCAT44(uVar4,uVar4),uVar5);
  uVar3 = PackedFloatingMUL(CONCAT44(uVar4,uVar4),uVar6);
  uVar1 = PackedFloatingADD(uVar1,uVar2 & 0xffffffff);
  *param_1 = uVar1;
  param_1[1] = uVar3;
  uVar4 = (undefined4)(uStack_18 >> 0x20);
  uVar1 = PackedFloatingMUL(CONCAT44(uVar4,uVar4),uVar5);
  uVar3 = PackedFloatingMUL(CONCAT44(uVar4,uVar4),uVar6);
  uVar1 = PackedFloatingADD(uVar1,uVar2 << 0x20);
  param_1[2] = uVar1;
  param_1[3] = uVar3;
  uVar4 = (undefined4)uStack_10;
  uVar1 = PackedFloatingMUL(CONCAT44(uVar4,uVar4),uVar5);
  uVar3 = PackedFloatingMUL(CONCAT44(uVar4,uVar4),uVar6);
  uVar3 = PackedFloatingADD(uVar3,uVar2 & 0xffffffff);
  param_1[4] = uVar1;
  param_1[5] = uVar3;
  uVar4 = (undefined4)(uStack_10 >> 0x20);
  uVar5 = PackedFloatingMUL(CONCAT44(uVar4,uVar4),uVar5);
  uVar6 = PackedFloatingMUL(CONCAT44(uVar4,uVar4),uVar6);
  uVar6 = PackedFloatingADD(uVar6,uVar2 << 0x20);
  param_1[6] = uVar5;
  param_1[7] = uVar6;
  FastExitMediaState();
  return;
}

