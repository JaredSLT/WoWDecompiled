
void __fastcall SoftF32_MulPacked(uint *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = *param_2;
  uVar5 = *param_3;
  uVar3 = uVar7 & 0x7fffff;
  uVar4 = uVar5 & 0x7fffff;
  uVar6 = (uVar5 ^ uVar7) & 0x80000000;
  uVar7 = uVar7 & 0x7f800000;
  uVar5 = uVar5 & 0x7f800000;
  if ((uVar3 != 0) && (uVar4 != 0)) {
    lVar2 = (ulonglong)((uVar4 | 0xff800000) << 8) * (ulonglong)((uVar3 | 0xff800000) << 8);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    iVar1 = uVar5 + 0xc0800000 + uVar7;
    *param_1 = ((uVar3 >> (byte)((ulonglong)lVar2 >> 0x3f)) >> 7 & 0x7fffff |
                ((int)uVar3 >> 0x1f) * -0x800000 + iVar1 | uVar6) & ~(iVar1 + -0x800000 >> 0x1f);
    return;
  }
  if ((uVar7 != 0) && (uVar5 != 0)) {
    uVar7 = uVar5 + 0xc0800000 + uVar7;
    *param_1 = (uVar7 | uVar4 | uVar3 | uVar6) & ~((int)(uVar7 - 0x800000) >> 0x1f);
    return;
  }
  *param_1 = 0;
  return;
}

