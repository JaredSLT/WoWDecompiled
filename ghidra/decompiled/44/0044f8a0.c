
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall RandState_Log2MixScaledByArg(int *param_1,double param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  uint local_8;
  
  uVar1 = param_1[1];
  uVar4 = uVar1 >> 8 & 0xff;
  uVar7 = uVar1 >> 0x10 & 0xff;
  iVar2 = (uVar1 >> 0x18) - 4;
  uVar5 = uVar7 - 0xc;
  if (iVar2 < 0) {
    iVar2 = (uVar1 >> 0x18) + 0xb8;
  }
  local_8 = uVar4 - 0x18;
  if ((int)uVar5 < 0) {
    uVar5 = uVar7 + 200;
  }
  uVar7 = (uVar1 & 0xff) - 0x1c;
  if ((int)local_8 < 0) {
    local_8 = uVar4 + 0xd4;
  }
  if ((int)uVar7 < 0) {
    uVar7 = (uVar1 & 0xff) + 0xd8;
  }
  iVar6 = *param_1 +
          ((*(uint *)(&DAT_00802700 + local_8) >> 0x1d | *(uint *)(&DAT_00802700 + local_8) << 3) ^
           (*(uint *)(&DAT_00802700 + uVar5) >> 0x1e | *(uint *)(&DAT_00802700 + uVar5) << 2) ^
           *(uint *)(&DAT_00802700 + uVar7) ^
          (*(uint *)(&DAT_00802700 + iVar2) >> 0x1f | *(uint *)(&DAT_00802700 + iVar2) * 2));
  *param_1 = iVar6;
  param_1[1] = ((iVar2 << 8 | uVar5) << 8 | local_8) << 8 | uVar7;
  uVar3 = CRandom__uint32();
  fVar8 = (float10)log2(_DAT_00802940 -
                        (double)(CONCAT44(iVar6,uVar3) & 0xfffffffffffff | 0x3ff0000000000000));
  return fVar8 * (float10)param_2 * (float10)_DAT_00802950;
}

