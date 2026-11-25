
/* re-world.md: CRandom::uint32 is this address */

void __fastcall CRandom__uint32(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint local_8;
  
  uVar1 = param_1[1];
  uVar3 = uVar1 >> 8 & 0xff;
  uVar4 = uVar1 >> 0x10 & 0xff;
  iVar6 = (uVar1 >> 0x18) - 4;
  uVar5 = uVar4 - 0xc;
  if (iVar6 < 0) {
    iVar6 = (uVar1 >> 0x18) + 0xb8;
  }
  local_8 = uVar3 - 0x18;
  if ((int)uVar5 < 0) {
    uVar5 = uVar4 + 200;
  }
  uVar4 = *(uint *)(&DAT_00802700 + iVar6);
  uVar7 = (uVar1 & 0xff) - 0x1c;
  if ((int)local_8 < 0) {
    local_8 = uVar3 + 0xd4;
  }
  uVar3 = *(uint *)(&DAT_00802700 + uVar5);
  if ((int)uVar7 < 0) {
    uVar7 = (uVar1 & 0xff) + 0xd8;
  }
  uVar1 = *(uint *)(&DAT_00802700 + local_8);
  uVar2 = *(uint *)(&DAT_00802700 + uVar7);
  param_1[1] = ((iVar6 << 8 | uVar5) << 8 | local_8) << 8 | uVar7;
  *param_1 = *param_1 +
             ((uVar1 >> 0x1d | uVar1 << 3) ^ (uVar3 >> 0x1e | uVar3 << 2) ^ uVar2 ^
             (uVar4 >> 0x1f | uVar4 * 2));
  return;
}

