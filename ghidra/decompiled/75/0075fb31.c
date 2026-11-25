
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong PackedPow_Log_DAT_008782dc_Exp_DAT_008782f0(void)

{
  uint uVar1;
  uint uVar2;
  ulonglong in_MM0;
  undefined8 uVar3;
  undefined8 in_MM1;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  
  uVar12 = PackedFloatingToIntDwordConv(in_MM1,in_MM1);
  uVar2 = (uint)in_MM0 & _DAT_00878260 | DAT_00878268;
  uVar6 = (in_MM0 & _DAT_00878264) >> 0x17;
  uVar1 = (uint)(_DAT_008782d0 < (int)uVar2);
  uVar10 = -(uint)(uVar6 == 0);
  uVar11 = (ulonglong)(uVar2 - (-uVar1 & _DAT_008782d4));
  uVar8 = (ulonglong)(((int)uVar6 + uVar1) - _DAT_008782d8);
  uVar6 = (ulonglong)DAT_00878268;
  uVar4 = PackedFloatingADD(uVar11,uVar6);
  uVar3 = PackedFloatingSUB(uVar11,uVar6);
  uVar7 = FloatingReciprocalAprox(uVar6,uVar4);
  uVar4 = PackedFloatingReciprocalIter1(uVar4,uVar7);
  uVar9 = PackedIntToFloatingDwordConv(uVar8,uVar8);
  uVar4 = PackedFloatingReciprocalIter2(uVar4,uVar7);
  uVar3 = PackedFloatingMUL(uVar3,uVar4);
  uVar4 = PackedFloatingMUL(uVar3,uVar3);
  uVar7 = PackedFloatingMUL(uVar4,(ulonglong)_DAT_008782dc);
  uVar5 = PackedFloatingMUL(uVar3,(ulonglong)_DAT_008782e8);
  uVar3 = PackedFloatingADD(uVar7,(ulonglong)_DAT_008782e0);
  uVar3 = PackedFloatingMUL(uVar3,uVar4);
  uVar4 = PackedFloatingMUL(uVar4,uVar5);
  uVar3 = PackedFloatingADD(uVar3,(ulonglong)_DAT_008782e4);
  uVar3 = PackedFloatingMUL(uVar4,uVar3);
  uVar3 = PackedFloatingADD(uVar5,uVar3);
  uVar6 = PackedFloatingADD(uVar3,uVar9);
  uVar6 = PackedFloatingMUL(~CONCAT44(0xffffffff,uVar10) & uVar6,in_MM1);
  uVar6 = uVar6 | uVar10 & _DAT_008782ec;
  uVar9 = PackedFloatingToIntDwordConv(uVar9,uVar6);
  uVar3 = PackedIntToFloatingDwordConv(in_MM1,uVar9);
  uVar3 = PackedFloatingSUB(uVar6,uVar3);
  uVar4 = PackedFloatingMUL(uVar3,uVar3);
  uVar7 = PackedFloatingADD(uVar4,(ulonglong)_DAT_008782f0);
  uVar5 = PackedFloatingMUL(uVar4,(ulonglong)_DAT_008782f4);
  uVar4 = PackedFloatingMUL(uVar7,uVar4);
  uVar7 = PackedFloatingADD(uVar5,(ulonglong)_DAT_008782fc);
  uVar4 = PackedFloatingADD(uVar4,(ulonglong)_DAT_008782f8);
  uVar7 = PackedFloatingMUL(uVar7,uVar3);
  uVar4 = PackedFloatingSUB(uVar4,uVar7);
  uVar5 = PackedFloatingMUL(uVar7,(ulonglong)_DAT_00878270);
  uVar7 = FloatingReciprocalAprox(uVar3,uVar4);
  uVar3 = PackedFloatingReciprocalIter1(uVar4,uVar7);
  uVar3 = PackedFloatingReciprocalIter2(uVar3,uVar7);
  uVar3 = PackedFloatingMUL(uVar5,uVar3);
  uVar3 = PackedFloatingADD(uVar3,(ulonglong)DAT_00878268);
  uVar11 = PackedFloatingCompareGE(uVar6,(ulonglong)_DAT_00878300);
  uVar6 = PackedFloatingCompareGE(uVar6,(ulonglong)_DAT_00878304);
  return (~uVar6 & uVar11 & CONCAT44((int)((ulonglong)uVar9 >> 0x20) * 0x800000 +
                                     (int)((ulonglong)uVar3 >> 0x20),
                                     (int)uVar9 * 0x800000 + (int)uVar3) | _DAT_00878308 & uVar6) ^
         CONCAT44((int)((ulonglong)uVar12 >> 0x20) << 0x1f,(int)uVar12 << 0x1f) & in_MM0;
}

