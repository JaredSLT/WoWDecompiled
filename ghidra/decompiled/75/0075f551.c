
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong PackedExp_DAT_008782bc_Sat_DAT_00878308(void)

{
  ulonglong in_MM0;
  undefined8 uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  
  uVar4 = PackedFloatingMUL((ulonglong)_DAT_008782bc,in_MM0);
  uVar7 = PackedFloatingCompareGE(in_MM0,(ulonglong)_DAT_008782c0);
  uVar3 = DAT_00878258 & in_MM0 | (ulonglong)DAT_0087826c;
  uVar4 = PackedFloatingADD(uVar4,uVar3);
  uVar5 = PackedFloatingToIntDwordConv(uVar4,uVar4);
  uVar6 = PackedFloatingCompareGE(in_MM0,(ulonglong)_DAT_008782c4);
  uVar4 = PackedIntToFloatingDwordConv(uVar3,uVar5);
  uVar8 = PackedFloatingMUL((ulonglong)_DAT_008782c8,uVar4);
  uVar1 = PackedFloatingMUL((ulonglong)_DAT_008782cc,uVar4);
  uVar4 = PackedFloatingSUB(in_MM0,uVar8);
  uVar4 = PackedFloatingSUB(uVar4,uVar1);
  uVar1 = PackedFloatingMUL(uVar4,uVar4);
  uVar8 = PackedFloatingADD(uVar1,(ulonglong)_DAT_00878284);
  uVar1 = PackedFloatingMUL(uVar1,(ulonglong)_DAT_00878280);
  uVar1 = PackedFloatingADD(uVar1,(ulonglong)_DAT_0087827c);
  uVar2 = PackedFloatingMUL(uVar1,uVar4);
  uVar1 = PackedFloatingSUB(uVar8,uVar2);
  uVar8 = FloatingReciprocalAprox(uVar4,uVar1);
  uVar4 = PackedFloatingReciprocalIter1(uVar1,uVar8);
  uVar1 = PackedFloatingADD(uVar2,uVar2);
  uVar4 = PackedFloatingReciprocalIter2(uVar4,uVar8);
  uVar4 = PackedFloatingMUL(uVar1,uVar4);
  uVar4 = PackedFloatingADD(uVar4,(ulonglong)DAT_00878268);
  return _DAT_00878308 & uVar7 |
         CONCAT44((int)((ulonglong)uVar4 >> 0x20) + (int)((ulonglong)uVar5 >> 0x20) * 0x800000,
                  (int)uVar4 + (int)uVar5 * 0x800000) & uVar6;
}

