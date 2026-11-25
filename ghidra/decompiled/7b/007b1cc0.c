
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall SampleScaledStateNoise(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  uint uVar6;
  float10 fVar7;
  uint local_8;
  
  uVar6 = *(uint *)(param_1 + 0x30);
  uVar2 = uVar6 >> 8 & 0xff;
  iVar1 = (uVar6 >> 0x18) - 4;
  uVar4 = uVar6 >> 0x10 & 0xff;
  uVar3 = uVar4 - 0xc;
  if (iVar1 < 0) {
    iVar1 = (uVar6 >> 0x18) + 0xb8;
  }
  local_8 = uVar2 - 0x18;
  if ((int)uVar3 < 0) {
    uVar3 = uVar4 + 200;
  }
  uVar4 = (uVar6 & 0xff) - 0x1c;
  if ((int)local_8 < 0) {
    local_8 = uVar2 + 0xd4;
  }
  if ((int)uVar4 < 0) {
    uVar4 = (uVar6 & 0xff) + 0xd8;
  }
  uVar6 = *(int *)(param_1 + 0x2c) +
          ((*(uint *)(&DAT_00802700 + local_8) >> 0x1d | *(uint *)(&DAT_00802700 + local_8) << 3) ^
           (*(uint *)(&DAT_00802700 + uVar3) >> 0x1e | *(uint *)(&DAT_00802700 + uVar3) << 2) ^
           *(uint *)(&DAT_00802700 + uVar4) ^
          (*(uint *)(&DAT_00802700 + iVar1) >> 0x1f | *(uint *)(&DAT_00802700 + iVar1) * 2));
  fVar5 = (float)(uVar6 & 0x7fffff | 0x3f800000);
  *(uint *)(param_1 + 0x2c) = uVar6;
  *(uint *)(param_1 + 0x30) = ((iVar1 << 8 | uVar3) << 8 | local_8) << 8 | uVar4;
  if ((int)uVar6 < 0) {
    fVar7 = (float10)_DAT_00801628 - (float10)fVar5;
  }
  else {
    fVar7 = (float10)fVar5 - (float10)_DAT_00801628;
  }
  return (fVar7 * (float10)*(float *)(param_1 + 0x184) + (float10)_DAT_007ff9d8) *
         (float10)*(float *)(param_1 + 0x17c);
}

