
ulonglong Atan_mm0_DAT_008782b4(void)

{
  ulonglong in_MM0;
  ulonglong uVar1;
  undefined8 uVar2;
  undefined8 in_MM2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  
  uVar1 = in_MM0 & DAT_0087825c;
  uVar3 = FloatingReciprocalAprox(in_MM2,uVar1);
  uVar2 = PackedFloatingReciprocalIter1(uVar1,uVar3);
  uVar2 = PackedFloatingReciprocalIter2(uVar2,uVar3);
  uVar2 = PackedFloatingMIN(uVar2,uVar1);
  uVar3 = PackedFloatingMUL(uVar2,uVar2);
  uVar4 = PackedFloatingADD((ulonglong)DAT_00878290,uVar3);
  uVar5 = PackedFloatingMUL((ulonglong)DAT_0087829c,uVar3);
  uVar4 = PackedFloatingMUL(uVar4,uVar3);
  uVar5 = PackedFloatingADD(uVar5,(ulonglong)DAT_00878298);
  uVar4 = PackedFloatingADD(uVar4,(ulonglong)DAT_0087828c);
  uVar5 = PackedFloatingMUL(uVar5,uVar3);
  uVar4 = PackedFloatingMUL(uVar4,uVar3);
  uVar5 = PackedFloatingADD(uVar5,(ulonglong)DAT_00878294);
  uVar4 = PackedFloatingADD(uVar4,(ulonglong)DAT_00878288);
  uVar3 = PackedFloatingMUL(uVar3,uVar5);
  uVar3 = PackedFloatingMUL(uVar3,uVar2);
  uVar5 = FloatingReciprocalAprox((ulonglong)DAT_00878294,uVar4);
  uVar4 = PackedFloatingReciprocalIter1(uVar4,uVar5);
  uVar4 = PackedFloatingReciprocalIter2(uVar4,uVar5);
  uVar3 = PackedFloatingMUL(uVar3,uVar4);
  uVar2 = PackedFloatingADD(uVar3,uVar2);
  uVar6 = PackedFloatingSUB((ulonglong)DAT_008782b4,uVar2);
  uVar1 = PackedFloatingMAX(uVar2,~(ulonglong)-(uint)((int)uVar1 < DAT_00878268) & uVar6);
  return uVar1 | DAT_00878258 & in_MM0;
}

