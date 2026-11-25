
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong * PackFloat32x4_ToHalf_SaturateTail(ulonglong *param_1,ulonglong *param_2,int param_3)

{
  ulonglong *puVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar8;
  ulonglong uVar7;
  int iVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  
  puVar1 = param_1;
  if (param_3 < 4) {
    if (param_3 != 0) {
      PackFloat32ToHalf_SaturateSignOr7fff(param_1,param_2,param_3);
    }
  }
  else {
    while( true ) {
      for (; 3 < param_3; param_3 = param_3 + -4) {
        uVar10 = DAT_00877c30 & *param_2;
        uVar12 = DAT_00877c30 & param_2[1];
        uVar11 = packssdw(CONCAT44((uint)(uVar10 >> 0x32),(uint)uVar10 >> 0x12),
                          CONCAT44((uint)(uVar12 >> 0x32),(uint)uVar12 >> 0x12));
        uVar10 = *param_2 & DAT_00877c80;
        uVar6 = param_2[1] & DAT_00877c80;
        uVar12 = PackedFloatingCompareGE(DAT_00877c20,uVar10);
        uVar3 = PackedFloatingADD(uVar10,uVar12 & DAT_00877c20);
        uVar2 = (int)uVar3 - (int)(uVar12 & _PTR_s_to_open_console_device_007ffff0_0x10_00877c90);
        uVar4 = (int)((ulonglong)uVar3 >> 0x20) -
                (int)((uVar12 & _PTR_s_to_open_console_device_007ffff0_0x10_00877c90) >> 0x20);
        uVar12 = PackedFloatingCompareGE(DAT_00877c20,uVar6);
        uVar3 = PackedFloatingADD(uVar6,uVar12 & DAT_00877c20);
        uVar5 = (int)uVar3 - (int)(uVar12 & _PTR_s_to_open_console_device_007ffff0_0x10_00877c90);
        uVar8 = (int)((ulonglong)uVar3 >> 0x20) -
                (int)((uVar12 & _PTR_s_to_open_console_device_007ffff0_0x10_00877c90) >> 0x20);
        uVar12 = CONCAT44(uVar4 >> 0xd,uVar2 >> 0xd) & DAT_00877c50;
        uVar7 = CONCAT44(uVar8 >> 0xd,uVar5 >> 0xd) & DAT_00877c50;
        uVar10 = PackedFloatingCompareGT(DAT_00877c10,uVar10);
        uVar6 = PackedFloatingCompareGT(DAT_00877c10,uVar6);
        iVar9 = (int)((ulonglong)DAT_00877c60 >> 0x20);
        uVar10 = packssdw(CONCAT44((int)(uVar12 >> 0x20) + uVar4 + iVar9 >> 0xd,
                                   (int)uVar12 + uVar2 + (int)DAT_00877c60 >> 0xd) & uVar10 |
                          ~uVar10 & DAT_00877ca0,
                          CONCAT44((int)(uVar7 >> 0x20) + uVar8 + iVar9 >> 0xd,
                                   (int)uVar7 + uVar5 + (int)DAT_00877c60 >> 0xd) & uVar6 |
                          ~uVar6 & DAT_00877ca0);
        *puVar1 = uVar10 | CONCAT44((int)((ulonglong)uVar11 >> 0x20) << 2,(int)uVar11 << 2);
        puVar1 = puVar1 + 1;
        param_2 = param_2 + 2;
      }
      if (param_3 == 0) break;
      param_2 = (ulonglong *)((int)param_2 + (param_3 + -4) * 4);
      puVar1 = (ulonglong *)((int)puVar1 + (param_3 + -4) * 2);
      param_3 = 4;
    }
  }
  FastExitMediaState();
  return param_1;
}

