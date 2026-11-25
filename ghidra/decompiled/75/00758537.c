
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Mat44_FromUnitVec_Mul_00818a10_Add_00818a00(undefined8 *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar6;
  undefined8 uVar5;
  undefined8 uVar7;
  ulonglong uStack_18;
  ulonglong uStack_10;
  
  FastExitMediaState();
  Vec3Normalize_mask_DAT_00818988(&uStack_18,param_2);
  uVar1 = PackedFloatingMUL(uStack_18,_DAT_00818a10);
  uVar2 = PackedFloatingMUL(uStack_10,_DAT_00818a18);
  uVar6 = (uint)(uStack_18 >> 0x20);
  uVar3 = PackedFloatingMUL(CONCAT44((int)uStack_18,(int)uStack_18),uVar1);
  uVar4 = PackedFloatingMUL(uStack_18 & 0xffffffff,uVar2);
  uVar5 = PackedFloatingMUL(CONCAT44(uVar6,uVar6),uVar1);
  uVar7 = PackedFloatingMUL((ulonglong)uVar6,uVar2);
  uVar3 = PackedFloatingADD(uVar3,DAT_00818a00);
  uVar5 = PackedFloatingADD(uVar5,DAT_008189f8);
  *param_1 = uVar3;
  param_1[1] = uVar4;
  param_1[2] = uVar5;
  param_1[3] = uVar7;
  uVar6 = (uint)(uStack_10 >> 0x20);
  uVar3 = PackedFloatingMUL(CONCAT44((int)uStack_10,(int)uStack_10),uVar1);
  uVar4 = PackedFloatingMUL(uStack_10 & 0xffffffff,uVar2);
  uVar5 = PackedFloatingMUL(CONCAT44(uVar6,uVar6),uVar1);
  uVar2 = PackedFloatingMUL((ulonglong)uVar6,uVar2);
  uVar1 = PackedFloatingADD(uVar4,DAT_00818a00);
  uVar2 = PackedFloatingADD(uVar2,DAT_008189f8);
  param_1[4] = uVar3;
  param_1[5] = uVar1;
  param_1[6] = uVar5;
  param_1[7] = uVar2;
  FastExitMediaState();
  return;
}

