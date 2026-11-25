
undefined8 PackedSqrt_RecipSQRAprox(void)

{
  undefined8 in_MM0;
  undefined8 in_MM1;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = PackedFloatingReciprocalSQRAprox(in_MM1,in_MM0);
  uVar2 = PackedFloatingMUL(uVar1,uVar1);
  uVar2 = PackedFloatingReciprocalSQRIter1(uVar2,in_MM0);
  uVar1 = PackedFloatingReciprocalIter2(uVar2,uVar1);
  uVar1 = PackedFloatingMUL(in_MM0,uVar1);
  return uVar1;
}

