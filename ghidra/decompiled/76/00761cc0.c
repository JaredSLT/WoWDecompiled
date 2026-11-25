
void __fastcall SoftF32_SinCosFromPhaseTables(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  SoftF32_MulPacked(&DAT_00cf09d8);
  uVar2 = FormatFloatFixedOrInf_TruncFloatBits();
  uVar4 = uVar2 & 0xff | (uVar2 & 0xff) << 8;
  uVar4 = uVar4 | uVar4 << 0x10;
  uVar5 = (int)uVar2 >> 8 & 0x3ff;
  iVar1 = uVar5 * 4;
  if (((int)uVar2 >> 0x12 & 1U) == 0) {
    __allmul(*(int *)(&DAT_0081a134 + iVar1) - *(int *)(&DAT_0081a130 + iVar1),0,uVar4,0);
  }
  else {
    __allmul(*(int *)(&DAT_0081b130 + uVar5 * -4) - *(int *)(&DAT_0081b12c + uVar5 * -4),0,uVar4,0);
  }
  puVar3 = (uint *)SoftF32_FromSint();
  *param_2 = *puVar3 - (-(uint)((*puVar3 & 0x7f800000) != 0) & 0xf800000);
  if ((((int)uVar2 >> 0x12) + 1U & 1) == 0) {
    __allmul(*(int *)(&DAT_0081a134 + iVar1) - *(int *)(&DAT_0081a130 + iVar1),0,uVar4,0);
  }
  else {
    __allmul(*(int *)(&DAT_0081b130 + uVar5 * -4) - *(int *)(&DAT_0081b12c + uVar5 * -4),0,uVar4,0);
  }
  puVar3 = (uint *)SoftF32_FromSint();
  *param_3 = *puVar3 - (-(uint)((*puVar3 & 0x7f800000) != 0) & 0xf800000);
  return;
}

