
uint PackedTanReduce_DAT_00878310_Recip(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulonglong in_MM0;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar1 = (uint)in_MM0;
  uVar4 = PackedFloatingMUL(in_MM0 & DAT_0087825c,(ulonglong)DAT_00878310);
  uVar5 = PackedFloatingToIntDwordConv(uVar4,uVar4);
  uVar2 = (uint)uVar5;
  uVar4 = PackedIntToFloatingDwordConv(uVar5,uVar5);
  uVar4 = PackedFloatingMUL(CONCAT44((int)uVar4,(int)uVar4),DAT_00878220);
  uVar7 = PackedFloatingADD(in_MM0 & DAT_0087825c,uVar4);
  uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar4 = PackedFloatingADD(uVar7,CONCAT44(uVar6,uVar6));
  uVar4 = CONCAT44((int)uVar4,(int)uVar4);
  if ((uVar5 & 1) != 0) {
    uVar4 = PackedFloatingSUBR(uVar4,DAT_00878230);
  }
  iVar3 = (uVar1 >> 0x1f ^ uVar2 >> 2) << 0x1f;
  uVar7 = CONCAT44((int)uVar4,(int)DAT_008781d8);
  uVar4 = PackedFloatingMUL(uVar4,uVar4);
  uVar9 = PackedFloatingMUL(DAT_00878228,uVar4);
  uVar8 = PackedFloatingMUL(DAT_00878238,uVar4);
  uVar10 = PackedFloatingADD(uVar9,DAT_008781d8);
  uVar9 = PackedFloatingMUL(DAT_00878240,uVar4);
  uVar8 = PackedFloatingMUL(uVar10,uVar8);
  uVar10 = PackedFloatingADD(uVar8,DAT_008781d8);
  uVar8 = PackedFloatingMUL(DAT_00878248,uVar4);
  uVar4 = PackedFloatingMUL(uVar9,uVar10);
  uVar4 = PackedFloatingADD(uVar4,DAT_008781d8);
  uVar4 = PackedFloatingMUL(uVar4,CONCAT44((int)DAT_008781d8,(int)uVar8));
  uVar4 = PackedFloatingADD(uVar4,DAT_008781d8 >> 0x20);
  uVar5 = PackedFloatingMUL(uVar4,uVar7);
  if (((uVar2 ^ uVar2 >> 1) & 1) != 0) {
    uVar5 = CONCAT44((int)uVar5,(int)(uVar5 >> 0x20));
  }
  uVar5 = CONCAT44(iVar3,iVar3) ^ uVar5 ^ (uVar1 & 0x80000000 ^ (uVar2 >> 1) << 0x1f);
  uVar7 = FloatingReciprocalAprox(uVar7,uVar5);
  uVar6 = (undefined4)(uVar5 >> 0x20);
  uVar4 = PackedFloatingReciprocalIter1(uVar5,uVar7);
  uVar4 = PackedFloatingReciprocalIter2(uVar4,uVar7);
  PackedFloatingMUL(uVar4,CONCAT44(uVar6,uVar6));
  return uVar1 ^ uVar1 & 0x80000000;
}

