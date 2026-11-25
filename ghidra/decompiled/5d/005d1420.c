
void __fastcall Sha1State_FoldBlock(uint *param_1,undefined1 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_194 [11];
  int aiStack_15c [80];
  uint *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_1c = param_1;
  iVar6 = 0;
  do {
    aiStack_15c[iVar6] = CONCAT31(CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]),param_2[3]);
    iVar6 = iVar6 + 1;
    param_2 = param_2 + 4;
  } while (iVar6 < 0x10);
  puVar3 = local_194 + iVar6;
  do {
    uVar1 = puVar3[0xb] ^ puVar3[6] ^ puVar3[-2] ^ *puVar3;
    puVar3[0xe] = uVar1 >> 0x1f | uVar1 * 2;
    iVar6 = iVar6 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar6 < 0x50);
  local_8 = param_1[2];
  uVar8 = param_1[3];
  uVar5 = *param_1;
  uVar1 = param_1[1];
  local_18 = uVar8;
  local_c = param_1[4];
  iVar6 = 0;
  do {
    uVar2 = local_c + 0x5a827999 +
            (~uVar1 & uVar8 | local_8 & uVar1) + (uVar5 >> 0x1b | uVar5 << 5) + aiStack_15c[iVar6];
    uVar7 = uVar1 << 0x1e | uVar1 >> 2;
    uVar1 = ~uVar5 & local_8;
    local_10 = uVar7;
    local_18 = uVar8;
    aiStack_15c[iVar6] = 0;
    uVar8 = local_18 + 0x5a827999 +
            (uVar1 | uVar7 & uVar5) + (uVar2 >> 0x1b | uVar2 * 0x20) + aiStack_15c[iVar6 + 1];
    uVar4 = uVar5 << 0x1e | uVar5 >> 2;
    local_14 = uVar4;
    aiStack_15c[iVar6 + 1] = 0;
    uVar5 = local_8 + 0x5a827999 +
            (~uVar2 & uVar7 | uVar2 & uVar4) + (uVar8 >> 0x1b | uVar8 * 0x20) +
            aiStack_15c[iVar6 + 2];
    uVar1 = uVar2 >> 2 | uVar2 * 0x40000000;
    local_c = uVar1;
    aiStack_15c[iVar6 + 2] = 0;
    local_8 = uVar5;
    uVar1 = local_10 + 0x5a827999 +
            (~uVar8 & uVar4 | uVar1 & uVar8) + (uVar5 >> 0x1b | uVar5 * 0x20) +
            aiStack_15c[iVar6 + 3];
    uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar2 = ~uVar5 & local_c;
    aiStack_15c[iVar6 + 3] = 0;
    uVar5 = local_14 + 0x5a827999 +
            (uVar2 | uVar8 & uVar5) + (uVar1 >> 0x1b | uVar1 * 0x20) + aiStack_15c[iVar6 + 4];
    aiStack_15c[iVar6 + 4] = 0;
    local_8 = local_8 << 0x1e | local_8 >> 2;
    iVar6 = iVar6 + 5;
    local_18 = uVar8;
  } while (iVar6 < 0x14);
  do {
    uVar8 = local_c + 0x6ed9eba1 +
            (uVar5 >> 0x1b | uVar5 << 5) + (uVar8 ^ local_8 ^ uVar1) + aiStack_15c[iVar6];
    local_10 = uVar1 << 0x1e | uVar1 >> 2;
    uVar1 = local_8 ^ local_10;
    aiStack_15c[iVar6] = 0;
    uVar2 = local_18 + 0x6ed9eba1 +
            (uVar8 >> 0x1b | uVar8 * 0x20) + (uVar1 ^ uVar5) + aiStack_15c[iVar6 + 1];
    uVar1 = uVar5 << 0x1e | uVar5 >> 2;
    local_14 = uVar1;
    uVar5 = uVar8 ^ local_10;
    aiStack_15c[iVar6 + 1] = 0;
    uVar4 = local_8 + 0x6ed9eba1 +
            (uVar2 >> 0x1b | uVar2 * 0x20) + (uVar5 ^ uVar1) + aiStack_15c[iVar6 + 2];
    uVar5 = uVar8 * 0x40000000 | uVar8 >> 2;
    local_c = uVar5;
    aiStack_15c[iVar6 + 2] = 0;
    uVar1 = local_10 + 0x6ed9eba1 +
            (uVar4 >> 0x1b | uVar4 * 0x20) + (uVar5 ^ uVar2 ^ uVar1) + aiStack_15c[iVar6 + 3];
    uVar8 = uVar2 >> 2 | uVar2 * 0x40000000;
    local_18 = uVar8;
    aiStack_15c[iVar6 + 3] = 0;
    uVar5 = local_14 + 0x6ed9eba1 +
            (uVar1 >> 0x1b | uVar1 * 0x20) + (local_c ^ uVar8 ^ uVar4) + aiStack_15c[iVar6 + 4];
    aiStack_15c[iVar6 + 4] = 0;
    local_8 = uVar4 * 0x40000000 | uVar4 >> 2;
    iVar6 = iVar6 + 5;
  } while (iVar6 < 0x28);
  do {
    uVar8 = local_c + 0x8f1bbcdc +
            ((uVar8 | uVar1) & local_8 | uVar8 & uVar1) + (uVar5 >> 0x1b | uVar5 << 5) +
            aiStack_15c[iVar6];
    uVar4 = uVar1 << 0x1e | uVar1 >> 2;
    uVar1 = local_8 & uVar5;
    uVar2 = local_8 | uVar5;
    local_10 = uVar4;
    aiStack_15c[iVar6] = 0;
    uVar2 = local_18 + 0x8f1bbcdc +
            (uVar2 & uVar4 | uVar1) + (uVar8 >> 0x1b | uVar8 * 0x20) + aiStack_15c[iVar6 + 1];
    uVar1 = uVar5 << 0x1e | uVar5 >> 2;
    local_14 = uVar1;
    uVar4 = uVar8 | local_10;
    uVar5 = uVar8 & local_10;
    aiStack_15c[iVar6 + 1] = 0;
    uVar5 = local_8 + 0x8f1bbcdc +
            (uVar4 & uVar1 | uVar5) + (uVar2 >> 0x1b | uVar2 * 0x20) + aiStack_15c[iVar6 + 2];
    uVar1 = uVar8 >> 2 | uVar8 * 0x40000000;
    local_c = uVar1;
    uVar4 = uVar2 | local_14;
    uVar8 = uVar2 & local_14;
    aiStack_15c[iVar6 + 2] = 0;
    local_8 = uVar5;
    uVar1 = local_10 + 0x8f1bbcdc +
            (uVar4 & uVar1 | uVar8) + (uVar5 >> 0x1b | uVar5 * 0x20) + aiStack_15c[iVar6 + 3];
    uVar8 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar2 = local_c & uVar5;
    uVar5 = local_c | uVar5;
    aiStack_15c[iVar6 + 3] = 0;
    uVar5 = local_14 + 0x8f1bbcdc +
            (uVar5 & uVar8 | uVar2) + (uVar1 >> 0x1b | uVar1 * 0x20) + aiStack_15c[iVar6 + 4];
    aiStack_15c[iVar6 + 4] = 0;
    local_8 = local_8 >> 2 | local_8 << 0x1e;
    iVar6 = iVar6 + 5;
    local_18 = uVar8;
  } while (iVar6 < 0x3c);
  do {
    uVar8 = local_c + 0xca62c1d6 +
            (uVar5 >> 0x1b | uVar5 << 5) + (uVar8 ^ local_8 ^ uVar1) + aiStack_15c[iVar6];
    local_10 = uVar1 << 0x1e | uVar1 >> 2;
    uVar1 = local_8 ^ local_10;
    aiStack_15c[iVar6] = 0;
    uVar2 = local_18 + 0xca62c1d6 +
            (uVar8 >> 0x1b | uVar8 * 0x20) + (uVar1 ^ uVar5) + aiStack_15c[iVar6 + 1];
    uVar1 = uVar5 << 0x1e | uVar5 >> 2;
    local_14 = uVar1;
    uVar5 = uVar8 ^ local_10;
    aiStack_15c[iVar6 + 1] = 0;
    uVar4 = local_8 + 0xca62c1d6 +
            (uVar2 >> 0x1b | uVar2 * 0x20) + (uVar5 ^ uVar1) + aiStack_15c[iVar6 + 2];
    uVar5 = uVar8 * 0x40000000 | uVar8 >> 2;
    local_c = uVar5;
    aiStack_15c[iVar6 + 2] = 0;
    uVar1 = local_10 + 0xca62c1d6 +
            (uVar4 >> 0x1b | uVar4 * 0x20) + (uVar5 ^ uVar2 ^ uVar1) + aiStack_15c[iVar6 + 3];
    uVar8 = uVar2 >> 2 | uVar2 * 0x40000000;
    local_18 = uVar8;
    aiStack_15c[iVar6 + 3] = 0;
    uVar5 = local_14 + 0xca62c1d6 +
            (uVar1 >> 0x1b | uVar1 * 0x20) + (local_c ^ uVar8 ^ uVar4) + aiStack_15c[iVar6 + 4];
    aiStack_15c[iVar6 + 4] = 0;
    local_8 = uVar4 * 0x40000000 | uVar4 >> 2;
    iVar6 = iVar6 + 5;
  } while (iVar6 < 0x50);
  local_1c[3] = local_1c[3] + uVar8;
  local_1c[2] = local_1c[2] + local_8;
  local_1c[1] = local_1c[1] + uVar1;
  *local_1c = *local_1c + uVar5;
  local_1c[4] = local_1c[4] + local_c;
  return;
}

