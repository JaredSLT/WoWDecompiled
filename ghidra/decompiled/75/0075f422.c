
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong PackedLog_DAT_008782dc_ZeroTo_DAT_008782ec(void)

{
  uint uVar1;
  uint uVar2;
  ulonglong in_MM0;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar2 = (uint)in_MM0 & _DAT_00878260 | DAT_00878268;
  uVar6 = (in_MM0 & _DAT_00878264) >> 0x17;
  uVar1 = (uint)(_DAT_008782d0 < (int)uVar2);
  uVar9 = -(uint)(uVar6 == 0);
  uVar10 = (ulonglong)DAT_00878268;
  uVar4 = (ulonglong)(uVar2 - (-uVar1 & _DAT_008782d4));
  uVar6 = (ulonglong)(((int)uVar6 + uVar1) - _DAT_008782d8);
  uVar5 = PackedFloatingADD(uVar4,uVar10);
  uVar3 = PackedFloatingSUB(uVar4,uVar10);
  uVar8 = PackedIntToFloatingDwordConv(uVar6,uVar6);
  uVar11 = FloatingReciprocalAprox(uVar10,uVar5);
  uVar5 = PackedFloatingReciprocalIter1(uVar5,uVar11);
  uVar12 = PackedFloatingMUL((ulonglong)_DAT_008782cc,uVar8);
  uVar7 = PackedFloatingMUL((ulonglong)_DAT_008782c8,uVar8);
  uVar5 = PackedFloatingReciprocalIter2(uVar5,uVar11);
  uVar5 = PackedFloatingMUL(uVar5,uVar3);
  uVar3 = PackedFloatingADD(uVar5,uVar5);
  uVar5 = PackedFloatingMUL(uVar5,uVar5);
  uVar8 = PackedFloatingMUL(uVar5,(ulonglong)_DAT_008782dc);
  uVar8 = PackedFloatingADD(uVar8,(ulonglong)_DAT_008782e0);
  uVar8 = PackedFloatingMUL(uVar8,uVar5);
  uVar11 = PackedFloatingMUL(uVar5,uVar3);
  uVar5 = PackedFloatingADD(uVar8,(ulonglong)_DAT_008782e4);
  uVar5 = PackedFloatingMUL(uVar5,uVar11);
  uVar3 = PackedFloatingADD(uVar5,uVar3);
  uVar3 = PackedFloatingADD(uVar3,uVar12);
  uVar6 = PackedFloatingADD(uVar3,uVar7);
  return ~CONCAT44(0xffffffff,uVar9) & uVar6 | (ulonglong)(uVar9 & _DAT_008782ec);
}

