
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 PackedCeilAdjust_DAT_008781d8_Sign_DAT_00878200(void)

{
  ulonglong in_MM0;
  ulonglong uVar1;
  undefined8 in_MM2;
  undefined8 uVar2;
  ulonglong uVar3;
  
  uVar2 = PackedFloatingToIntDwordConv(in_MM2,in_MM0);
  uVar3 = PackedIntToFloatingDwordConv(uVar2,uVar2);
  uVar2 = PackedFloatingSUB(in_MM0,uVar3);
  uVar1 = PackedFloatingCompareGT(uVar2,0);
  uVar2 = PackedFloatingADD(uVar1 & DAT_008781d8 | _DAT_00878200 & in_MM0,
                            uVar3 | _DAT_00878200 & in_MM0);
  return uVar2;
}

