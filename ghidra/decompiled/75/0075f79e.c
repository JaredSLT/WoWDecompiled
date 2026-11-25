
undefined8 SplitTruncFrac_PackedToInt(void)

{
  undefined8 in_MM0;
  undefined8 in_MM1;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = PackedFloatingToIntDwordConv(in_MM1,in_MM0);
  uVar2 = PackedIntToFloatingDwordConv(uVar1,uVar1);
  uVar1 = PackedFloatingSUB(in_MM0,uVar2);
  return CONCAT44((int)uVar2,(int)uVar1);
}

