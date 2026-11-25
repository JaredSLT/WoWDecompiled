
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall RandomUnitVec_AtFA28(int param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  uint local_c;
  uint local_8;
  
  uVar1 = CRandom__uint32();
  fVar3 = (float)(uVar1 & 0x7fffff | 0x3f800000);
  if ((int)uVar1 < 0) {
    fVar3 = _DAT_00801628 - fVar3;
  }
  else {
    fVar3 = fVar3 - _DAT_00801628;
  }
  fVar3 = fVar3 * _DAT_008030b0;
  uVar1 = CRandom__uint32();
  fVar4 = (float)(uVar1 & 0x7fffff | 0x3f800000);
  if ((int)uVar1 < 0) {
    fVar7 = (float10)_DAT_00801628 - (float10)fVar4;
  }
  else {
    fVar7 = (float10)fVar4 - (float10)_DAT_00801628;
  }
  fVar10 = (float10)_DAT_008030b0;
  fVar8 = (float10)fsin((float10)fVar3);
  fVar9 = (float10)fsin(fVar7 * fVar10);
  *(float *)(param_1 + 0xfa2c) = (float)(fVar9 * fVar8);
  fVar7 = (float10)fcos(fVar7 * fVar10);
  *(float *)(param_1 + 0xfa28) = (float)(fVar7 * fVar8);
  fVar10 = (float10)fcos((float10)fVar3);
  fVar10 = fVar10 * (float10)_DAT_008029b0;
  fVar7 = (float10)DAT_007ffd74;
  *(float *)(param_1 + 0xfa30) = (float)fVar10;
  if (fVar10 < fVar7) {
    *(float *)(param_1 + 0xfa30) = (float)-fVar10;
  }
  fVar3 = _DAT_007ff9d8 /
          SQRT(*(float *)(param_1 + 0xfa30) * *(float *)(param_1 + 0xfa30) +
               *(float *)(param_1 + 0xfa2c) * *(float *)(param_1 + 0xfa2c) +
               *(float *)(param_1 + 0xfa28) * *(float *)(param_1 + 0xfa28));
  *(float *)(param_1 + 0xfa28) = fVar3 * *(float *)(param_1 + 0xfa28);
  *(float *)(param_1 + 0xfa2c) = fVar3 * *(float *)(param_1 + 0xfa2c);
  *(float *)(param_1 + 0xfa30) = fVar3 * *(float *)(param_1 + 0xfa30);
  *(undefined4 *)(param_1 + 0xfa38) = 0;
  uVar1 = DAT_00882668 >> 0x10 & 0xff;
  uVar6 = DAT_00882668 >> 8 & 0xff;
  iVar2 = (DAT_00882668 >> 0x18) - 4;
  uVar5 = uVar1 - 0xc;
  if (iVar2 < 0) {
    iVar2 = (DAT_00882668 >> 0x18) + 0xb8;
  }
  local_8 = uVar6 - 0x18;
  if ((int)uVar5 < 0) {
    uVar5 = uVar1 + 200;
  }
  local_c = (DAT_00882668 & 0xff) - 0x1c;
  if ((int)local_8 < 0) {
    local_8 = uVar6 + 0xd4;
  }
  if ((int)local_c < 0) {
    local_c = (DAT_00882668 & 0xff) + 0xd8;
  }
  DAT_00882664 = DAT_00882664 +
                 ((*(uint *)(&DAT_00802700 + local_8) >> 0x1d |
                  *(uint *)(&DAT_00802700 + local_8) << 3) ^
                  (*(uint *)(&DAT_00802700 + uVar5) >> 0x1e | *(uint *)(&DAT_00802700 + uVar5) << 2)
                  ^ *(uint *)(&DAT_00802700 + local_c) ^
                 (*(uint *)(&DAT_00802700 + iVar2) >> 0x1f | *(uint *)(&DAT_00802700 + iVar2) * 2));
  DAT_00882668 = ((iVar2 << 8 | uVar5) << 8 | local_8) << 8 | local_c;
  *(float *)(param_1 + 0xfa34) =
       (((float)(DAT_00882664 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) + _DAT_007ff9d8) *
       _DAT_00807a4c;
  uVar1 = DAT_00882668 >> 8 & 0xff;
  iVar2 = (DAT_00882668 >> 0x18) - 4;
  uVar5 = DAT_00882668 >> 0x10 & 0xff;
  uVar6 = uVar5 - 0xc;
  if (iVar2 < 0) {
    iVar2 = (DAT_00882668 >> 0x18) + 0xb8;
  }
  local_c = uVar1 - 0x18;
  if ((int)uVar6 < 0) {
    uVar6 = uVar5 + 200;
  }
  uVar5 = (DAT_00882668 & 0xff) - 0x1c;
  if ((int)local_c < 0) {
    local_c = uVar1 + 0xd4;
  }
  if ((int)uVar5 < 0) {
    uVar5 = (DAT_00882668 & 0xff) + 0xd8;
  }
  DAT_00882664 = DAT_00882664 +
                 ((*(uint *)(&DAT_00802700 + local_c) >> 0x1d |
                  *(uint *)(&DAT_00802700 + local_c) << 3) ^
                  (*(uint *)(&DAT_00802700 + uVar6) >> 0x1e | *(uint *)(&DAT_00802700 + uVar6) << 2)
                  ^ *(uint *)(&DAT_00802700 + uVar5) ^
                 (*(uint *)(&DAT_00802700 + iVar2) >> 0x1f | *(uint *)(&DAT_00802700 + iVar2) * 2));
  DAT_00882668 = ((iVar2 << 8 | uVar6) << 8 | local_c) << 8 | uVar5;
  *(float *)(param_1 + 0xfa3c) =
       (((float)(DAT_00882664 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) + _DAT_007ff9d8) *
       _DAT_00807a3c;
  return;
}

