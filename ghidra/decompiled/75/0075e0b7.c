
void Vec4ScaleAbout_DAT_008189c8(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FastExitMediaState();
  uVar1 = PackedFloatingSUB(*param_2,DAT_008189c8);
  uVar2 = PackedFloatingSUB(param_2[1],DAT_008189c8 >> 0x20);
  uVar1 = PackedFloatingMUL(uVar1,CONCAT44(param_3,param_3));
  uVar2 = PackedFloatingMUL(uVar2,param_3 | DAT_008189f8);
  uVar1 = PackedFloatingADD(uVar1,DAT_008189c8);
  uVar2 = PackedFloatingADD(uVar2,DAT_008189c8 >> 0x20);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  FastExitMediaState();
  return;
}

