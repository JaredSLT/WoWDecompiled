
undefined4 * __fastcall SoftF32_Horner5_ThenIpow_cf0a40(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined *puVar4;
  uint *puVar5;
  undefined *puVar6;
  uint *puVar7;
  undefined *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 local_18;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  uint local_8;
  
  local_8 = *param_2 + (-(uint)((*param_2 & 0x7f800000) != 0) & 0x1000000);
  StoreMaskedFloatBits_ClearFrac();
  puVar2 = (uint *)SoftF32_SubNegateSecondIntoOut(local_c);
  uVar1 = *puVar2;
  puVar11 = &DAT_00cf0a40;
  local_8 = ~((int)(uVar1 + 0xfe800000 ^ uVar1) >> 0x1f) & uVar1 - 0x1000000;
  puVar2 = &local_8;
  puVar10 = &DAT_00cf0a40;
  puVar9 = &local_8;
  puVar8 = &DAT_00cf09b0;
  puVar7 = &local_8;
  puVar6 = &DAT_00cf0998;
  puVar5 = &local_8;
  puVar4 = &DAT_00cf09b4;
  SoftF32_MulPacked(&local_8);
  SoftF32_AddPacked(puVar4);
  SoftF32_MulPacked(puVar5);
  SoftF32_AddPacked(puVar6);
  SoftF32_MulPacked(puVar7);
  SoftF32_AddPacked(puVar8);
  SoftF32_MulPacked(puVar9);
  SoftF32_AddPacked(puVar10);
  SoftF32_MulPacked(puVar2);
  SoftF32_AddPacked(puVar11);
  uVar3 = FormatFloatFixedOrInf_TruncFloatBits();
  SoftF32_IpowPacked(uVar3);
  SoftF32_MulPacked(local_10);
  *param_1 = local_18;
  return param_1;
}

