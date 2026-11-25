
uint * __fastcall SoftF32_AddPacked(uint *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = *param_2;
  uVar6 = uVar7 & 0x7f800000;
  if (uVar6 == 0) {
LAB_00760e8b:
    *param_1 = *param_3;
    return param_1;
  }
  uVar8 = *param_3;
  uVar3 = uVar8 & 0x7f800000;
  if (uVar3 == 0) {
LAB_00760eb2:
    *param_1 = uVar7;
    return param_1;
  }
  iVar5 = ((uVar7 & 0x7fffff | 0x800000) << 1 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
  uVar4 = uVar3 - uVar6;
  iVar1 = ((uVar8 & 0x7fffff | 0x800000) << 1 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
  if ((int)uVar4 < 1) {
    if ((int)uVar4 < -0xb7fffff) goto LAB_00760eb2;
    iVar1 = iVar1 >> ((byte)(uVar6 - uVar3 >> 0x17) & 0x1f);
  }
  else {
    if (0xb7fffff < (int)uVar4) goto LAB_00760e8b;
    iVar5 = iVar5 >> ((byte)(uVar4 >> 0x17) & 0x1f);
    uVar6 = uVar3;
  }
  uVar7 = iVar1 + iVar5;
  if (uVar7 != 0) {
    uVar8 = uVar7 & 0x80000000;
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
    }
    iVar1 = 0x1f;
    if (uVar7 != 0) {
      for (; uVar7 >> iVar1 == 0; iVar1 = iVar1 + -1) {
      }
    }
    if (uVar7 == 0) {
      iVar1 = 0x20;
    }
    else {
      iVar1 = 0x1f - iVar1;
    }
    iVar5 = -iVar1 + 8;
    bVar2 = (byte)iVar5;
    if (iVar5 < 0) {
      uVar7 = uVar7 << (-bVar2 & 0x1f);
    }
    else {
      uVar7 = (int)uVar7 >> (bVar2 & 0x1f);
    }
    *param_1 = (-iVar1 + 7) * 0x800000 + uVar6 | uVar8 | uVar7 & 0x7fffff;
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}

