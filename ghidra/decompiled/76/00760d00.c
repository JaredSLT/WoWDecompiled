
void __fastcall SoftF32_SubNegateSecondIntoOut(uint *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar8 = *param_2;
  uVar7 = *param_3 ^ 0x80000000;
  uVar3 = uVar8 & 0x7f800000;
  if (uVar3 == 0) {
LAB_00760d79:
    *param_1 = uVar7;
    return;
  }
  uVar4 = uVar7 & 0x7f800000;
  if (uVar4 == 0) {
LAB_00760d99:
    *param_1 = uVar8;
    return;
  }
  iVar6 = ((uVar8 & 0x7fffff | 0x800000) << 1 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
  iVar1 = ((uVar7 & 0x7fffff | 0x800000) << 1 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
  uVar5 = uVar4 - uVar3;
  if ((int)uVar5 < 1) {
    if ((int)uVar5 < -0xb7fffff) goto LAB_00760d99;
    iVar1 = iVar1 >> ((byte)(uVar3 - uVar4 >> 0x17) & 0x1f);
  }
  else {
    if (0xb7fffff < (int)uVar5) goto LAB_00760d79;
    iVar6 = iVar6 >> ((byte)(uVar5 >> 0x17) & 0x1f);
    uVar3 = uVar4;
  }
  uVar8 = iVar1 + iVar6;
  if (uVar8 != 0) {
    uVar7 = uVar8 & 0x80000000;
    if ((int)uVar8 < 0) {
      uVar8 = -uVar8;
    }
    iVar1 = 0x1f;
    if (uVar8 != 0) {
      for (; uVar8 >> iVar1 == 0; iVar1 = iVar1 + -1) {
      }
    }
    if (uVar8 == 0) {
      iVar1 = 0x20;
    }
    else {
      iVar1 = 0x1f - iVar1;
    }
    iVar6 = -iVar1 + 8;
    bVar2 = (byte)iVar6;
    if (iVar6 < 0) {
      uVar8 = uVar8 << (-bVar2 & 0x1f);
    }
    else {
      uVar8 = (int)uVar8 >> (bVar2 & 0x1f);
    }
    *param_1 = (-iVar1 + 7) * 0x800000 + uVar3 | uVar7 | uVar8 & 0x7fffff;
    return;
  }
  *param_1 = 0;
  return;
}

