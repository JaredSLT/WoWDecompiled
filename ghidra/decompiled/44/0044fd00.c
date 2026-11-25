
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: A random unit vector in 2D */

void __fastcall SpellVisual_WriteRandomUnitXY(float *param_1,uint *param_2)

{
  float10 fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  uint local_8;
  
  uVar6 = param_2[1];
  uVar7 = uVar6 >> 0x10 & 0xff;
  uVar4 = uVar6 >> 8 & 0xff;
  iVar3 = (uVar6 >> 0x18) - 4;
  uVar5 = uVar7 - 0xc;
  if (iVar3 < 0) {
    iVar3 = (uVar6 >> 0x18) + 0xb8;
  }
  local_8 = uVar4 - 0x18;
  if ((int)uVar5 < 0) {
    uVar5 = uVar7 + 200;
  }
  uVar7 = (uVar6 & 0xff) - 0x1c;
  if ((int)local_8 < 0) {
    local_8 = uVar4 + 0xd4;
  }
  if ((int)uVar7 < 0) {
    uVar7 = (uVar6 & 0xff) + 0xd8;
  }
  uVar6 = *param_2 +
          ((*(uint *)(&DAT_00802700 + local_8) >> 0x1d | *(uint *)(&DAT_00802700 + local_8) << 3) ^
           (*(uint *)(&DAT_00802700 + uVar5) >> 0x1e | *(uint *)(&DAT_00802700 + uVar5) << 2) ^
           *(uint *)(&DAT_00802700 + uVar7) ^
          (*(uint *)(&DAT_00802700 + iVar3) >> 0x1f | *(uint *)(&DAT_00802700 + iVar3) * 2));
  *param_2 = uVar6;
  fVar2 = (float)(uVar6 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8;
  param_2[1] = ((iVar3 << 8 | uVar5) << 8 | local_8) << 8 | uVar7;
  fVar8 = (float10)(fVar2 * _DAT_0080295c);
  fVar1 = (float10)fcos(fVar8);
  fVar8 = (float10)fsin(fVar8);
  *param_1 = (float)fVar1;
  param_1[1] = (float)fVar8;
  return;
}

