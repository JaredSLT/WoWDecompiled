
undefined8 PackedTruncAdjust_Sub_DAT_008781d8(void)

{
  undefined8 in_MM0;
  ulonglong uVar1;
  undefined8 in_MM2;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = PackedFloatingToIntDwordConv(in_MM2,in_MM0);
  uVar2 = PackedIntToFloatingDwordConv(uVar2,uVar2);
  uVar3 = PackedFloatingSUBR(uVar2,in_MM0);
  uVar1 = PackedFloatingCompareGT(0,uVar3);
  uVar2 = PackedFloatingSUBR(DAT_008781d8 & uVar1,uVar2);
  return uVar2;
}

