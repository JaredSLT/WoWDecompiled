
ulonglong PackedReduce_DAT_008782b4_SubR(void)

{
  ulonglong in_MM0;
  ulonglong uVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar4;
  
  uVar1 = in_MM0 & DAT_0087825c;
  uVar5 = -(uint)(DAT_00878268 < (int)uVar1);
  uVar2 = PackedFloatingMUL(uVar1,(ulonglong)DAT_0087826c);
  uVar2 = PackedFloatingSUBR(uVar2,(ulonglong)DAT_0087826c);
  uVar6 = PackedFloatingReciprocalSQRAprox((ulonglong)DAT_0087825c,uVar2);
  uVar7 = PackedFloatingMUL(uVar6,uVar6);
  uVar3 = -(uint)((int)uVar1 < DAT_008782a0);
  uVar4 = (ulonglong)uVar3;
  uVar7 = PackedFloatingReciprocalSQRIter1(uVar7,uVar2);
  uVar6 = PackedFloatingReciprocalIter2(uVar7,uVar6);
  uVar8 = PackedFloatingMUL(uVar6,uVar2);
  uVar1 = ~uVar4 & uVar8 | uVar1 & uVar3;
  uVar2 = PackedFloatingMUL(uVar1,uVar1);
  uVar7 = PackedFloatingMUL((ulonglong)DAT_008782a8,uVar2);
  uVar6 = PackedFloatingADD((ulonglong)DAT_008782b0,uVar2);
  uVar7 = PackedFloatingADD(uVar7,(ulonglong)DAT_008782a4);
  uVar7 = PackedFloatingMUL(uVar7,uVar2);
  uVar2 = PackedFloatingMUL(uVar2,uVar6);
  uVar2 = PackedFloatingADD(uVar2,(ulonglong)DAT_008782ac);
  uVar7 = PackedFloatingMUL(uVar7,uVar1);
  uVar6 = FloatingReciprocalAprox(uVar6,uVar2);
  uVar2 = PackedFloatingReciprocalIter1(uVar2,uVar6);
  uVar2 = PackedFloatingReciprocalIter2(uVar2,uVar6);
  uVar2 = PackedFloatingMUL(uVar7,uVar2);
  uVar1 = PackedFloatingADD(uVar1,uVar2);
  uVar2 = PackedFloatingADD(uVar1,uVar1);
  uVar8 = PackedFloatingSUBR(uVar2,(ulonglong)DAT_008782b4);
  return (ulonglong)(DAT_00878274 & uVar5) |
         ~(ulonglong)uVar5 & (~uVar4 & uVar8 | uVar1 & uVar4 | DAT_00878258 & in_MM0);
}

