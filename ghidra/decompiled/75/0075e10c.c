
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vec4ScaleFromDot_DAT_00818a28(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  FastExitMediaState();
  uVar1 = PackedFloatingMUL(*param_2,_DAT_00818a28);
  uVar3 = PackedFloatingMUL(param_2[1],_DAT_00818a30);
  uVar1 = PackedFloatingADD(uVar1,uVar3);
  uVar2 = PackedFloatingAccumulate(uVar1,uVar1);
  uVar1 = PackedFloatingSUB(*param_2,uVar2);
  uVar3 = PackedFloatingSUB(param_2[1],uVar2 >> 0x20);
  uVar1 = PackedFloatingMUL(uVar1,CONCAT44(param_3,param_3));
  uVar3 = PackedFloatingMUL(uVar3,param_3 | DAT_008189f8);
  uVar1 = PackedFloatingADD(uVar1,uVar2);
  uVar3 = PackedFloatingADD(uVar3,uVar2 >> 0x20);
  *param_1 = uVar1;
  param_1[1] = uVar3;
  FastExitMediaState();
  return;
}

