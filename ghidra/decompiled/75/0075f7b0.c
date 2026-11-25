
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 PackedRem_Recip_Zero_DAT_008781f8(void)

{
  undefined8 in_MM0;
  undefined8 uVar1;
  undefined8 in_MM1;
  undefined8 uVar2;
  
  if ((int)in_MM1 != 0) {
    uVar1 = FloatingReciprocalAprox(in_MM0,in_MM1);
    uVar2 = PackedFloatingReciprocalIter1(in_MM1,uVar1);
    uVar1 = PackedFloatingReciprocalIter2(uVar2,uVar1);
    uVar2 = PackedFloatingMUL(in_MM0,uVar1);
    uVar1 = PackedFloatingToIntDwordConv(uVar1,uVar2);
    uVar1 = PackedIntToFloatingDwordConv(uVar1,uVar1);
    uVar1 = PackedFloatingSUB(uVar2,uVar1);
    uVar1 = PackedFloatingMUL(in_MM1,uVar1);
    return uVar1;
  }
  return _DAT_008781f8;
}

