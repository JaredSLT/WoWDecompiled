
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: In 3D it */

void __fastcall InDIt(float *param_1,uint *param_2)

{
  float10 fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float10 fVar12;
  uint uStack_10;
  uint uStack_8;
  
  uVar5 = param_2[1];
  uVar8 = uVar5 >> 8 & 0xff;
  uVar10 = uVar5 >> 0x10 & 0xff;
  iVar4 = (uVar5 >> 0x18) - 4;
  uVar7 = uVar10 - 0xc;
  if (iVar4 < 0) {
    iVar4 = (uVar5 >> 0x18) + 0xb8;
  }
  uStack_8 = uVar8 - 0x18;
  if ((int)uVar7 < 0) {
    uVar7 = uVar10 + 200;
  }
  uVar10 = (uVar5 & 0xff) - 0x1c;
  if ((int)uStack_8 < 0) {
    uStack_8 = uVar8 + 0xd4;
  }
  if ((int)uVar10 < 0) {
    uVar10 = (uVar5 & 0xff) + 0xd8;
  }
  uVar8 = *param_2 +
          ((*(uint *)(&DAT_00802700 + uStack_8) >> 0x1d | *(uint *)(&DAT_00802700 + uStack_8) << 3)
           ^ (*(uint *)(&DAT_00802700 + uVar7) >> 0x1e | *(uint *)(&DAT_00802700 + uVar7) << 2) ^
           *(uint *)(&DAT_00802700 + uVar10) ^
          (*(uint *)(&DAT_00802700 + iVar4) >> 0x1f | *(uint *)(&DAT_00802700 + iVar4) * 2));
  uVar5 = ((iVar4 << 8 | uVar7) << 8 | uStack_8) << 8 | uVar10;
  fVar11 = (float)(uVar8 & 0x7fffff | 0x3f800000);
  param_2[1] = uVar5;
  *param_2 = uVar8;
  if ((int)uVar8 < 0) {
    fVar11 = _DAT_00801628 - fVar11;
  }
  else {
    fVar11 = fVar11 - _DAT_00801628;
  }
  uVar9 = uVar5 >> 8 & 0xff;
  iVar4 = (uVar5 >> 0x18) - 4;
  uVar7 = uVar5 >> 0x10 & 0xff;
  uVar6 = uVar7 - 0xc;
  if (iVar4 < 0) {
    iVar4 = (uVar5 >> 0x18) + 0xb8;
  }
  uStack_10 = uVar9 - 0x18;
  if ((int)uVar6 < 0) {
    uVar6 = uVar7 + 200;
  }
  uVar5 = (uVar10 & 0xff) - 0x1c;
  if ((int)uStack_10 < 0) {
    uStack_10 = uVar9 + 0xd4;
  }
  if ((int)uVar5 < 0) {
    uVar5 = (uVar10 & 0xff) + 0xd8;
  }
  uVar8 = ((*(uint *)(&DAT_00802700 + uStack_10) >> 0x1d | *(uint *)(&DAT_00802700 + uStack_10) << 3
           ) ^ (*(uint *)(&DAT_00802700 + uVar6) >> 0x1e | *(uint *)(&DAT_00802700 + uVar6) << 2) ^
           *(uint *)(&DAT_00802700 + uVar5) ^
          (*(uint *)(&DAT_00802700 + iVar4) >> 0x1f | *(uint *)(&DAT_00802700 + iVar4) * 2)) + uVar8
  ;
  *param_2 = uVar8;
  fVar2 = (float)(uVar8 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8;
  param_2[1] = ((iVar4 << 8 | uVar6) << 8 | uStack_10) << 8 | uVar5;
  fVar3 = SQRT(_DAT_007ff9d8 - fVar11 * fVar11);
  fVar12 = (float10)(fVar2 * _DAT_0080295c);
  fVar1 = (float10)fcos(fVar12);
  fVar12 = (float10)fsin(fVar12);
  *param_1 = (float)fVar1 * fVar3;
  param_1[2] = fVar11;
  param_1[1] = (float)fVar12 * fVar3;
  return;
}

