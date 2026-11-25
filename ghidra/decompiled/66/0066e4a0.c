
void __fastcall Sha1_FoldBlockIntoState(uint *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint local_194 [11];
  int aiStack_15c [80];
  uint *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_1c = param_1;
  iVar8 = 0;
  do {
    aiStack_15c[iVar8] = CONCAT31(CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]),param_2[3]);
    iVar8 = iVar8 + 1;
    param_2 = param_2 + 4;
  } while (iVar8 < 0x10);
  puVar3 = local_194 + iVar8;
  do {
    uVar5 = puVar3[0xb] ^ puVar3[6] ^ puVar3[-2] ^ *puVar3;
    puVar3[0xe] = uVar5 << 1 | (uint)((int)uVar5 < 0);
    iVar8 = iVar8 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar8 < 0x50);
  uVar4 = *param_1;
  uVar5 = param_1[1];
  local_18 = param_1[2];
  local_8 = param_1[3];
  local_10 = param_1[4];
  iVar8 = 0;
  do {
    uVar7 = local_10 + 0x5a827999 +
            (uVar4 << 5 | uVar4 >> 0x1b) + (~uVar5 & local_8 | local_18 & uVar5) +
            aiStack_15c[iVar8];
    uVar6 = uVar5 << 0x1e | uVar5 >> 2;
    local_c = uVar6;
    uVar5 = ~uVar4 & local_18;
    aiStack_15c[iVar8] = 0;
    uVar9 = uVar4 << 0x1e | uVar4 >> 2;
    uVar5 = local_8 + 0x5a827999 +
            (uVar7 * 0x20 | uVar7 >> 0x1b) + (uVar5 | uVar6 & uVar4) + aiStack_15c[iVar8 + 1];
    local_14 = uVar9;
    local_8 = uVar5;
    aiStack_15c[iVar8 + 1] = 0;
    uVar6 = local_18 + 0x5a827999 +
            (uVar5 * 0x20 | uVar5 >> 0x1b) + (~uVar7 & uVar6 | uVar7 & uVar9) +
            aiStack_15c[iVar8 + 2];
    uVar4 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar9 = ~uVar5 & local_14;
    local_10 = uVar4;
    aiStack_15c[iVar8 + 2] = 0;
    uVar7 = uVar5 * 0x40000000 | uVar5 >> 2;
    local_8 = uVar7;
    uVar10 = ~uVar6 & local_10;
    uVar5 = local_c + 0x5a827999 +
            (uVar6 * 0x20 | uVar6 >> 0x1b) + (uVar9 | uVar4 & uVar5) + aiStack_15c[iVar8 + 3];
    aiStack_15c[iVar8 + 3] = 0;
    uVar4 = local_14 + 0x5a827999 +
            (uVar5 * 0x20 | uVar5 >> 0x1b) + (uVar10 | uVar7 & uVar6) + aiStack_15c[iVar8 + 4];
    aiStack_15c[iVar8 + 4] = 0;
    local_18 = uVar6 * 0x40000000 | uVar6 >> 2;
    iVar8 = iVar8 + 5;
  } while (iVar8 < 0x14);
  do {
    uVar7 = uVar5 << 0x1e | uVar5 >> 2;
    uVar5 = local_10 + 0x6ed9eba1 +
            (uVar4 << 5 | uVar4 >> 0x1b) + (local_8 ^ local_18 ^ uVar5) + aiStack_15c[iVar8];
    local_c = uVar7;
    aiStack_15c[iVar8] = 0;
    uVar9 = uVar4 << 0x1e | uVar4 >> 2;
    local_14 = uVar9;
    uVar4 = local_8 + 0x6ed9eba1 +
            (uVar5 * 0x20 | uVar5 >> 0x1b) + (local_18 ^ uVar7 ^ uVar4) + aiStack_15c[iVar8 + 1];
    local_8 = uVar4;
    uVar7 = uVar5 ^ local_c;
    aiStack_15c[iVar8 + 1] = 0;
    uVar6 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar7 = local_18 + 0x6ed9eba1 +
            (uVar4 * 0x20 | uVar4 >> 0x1b) + (uVar7 ^ uVar9) + aiStack_15c[iVar8 + 2];
    uVar5 = uVar6 ^ uVar4 ^ local_14;
    aiStack_15c[iVar8 + 2] = 0;
    uVar4 = uVar4 * 0x40000000 | uVar4 >> 2;
    uVar5 = local_c + 0x6ed9eba1 + (uVar7 * 0x20 | uVar7 >> 0x1b) + uVar5 + aiStack_15c[iVar8 + 3];
    local_10 = uVar6;
    aiStack_15c[iVar8 + 3] = 0;
    local_8 = uVar4;
    iVar1 = aiStack_15c[iVar8 + 4];
    aiStack_15c[iVar8 + 4] = 0;
    iVar8 = iVar8 + 5;
    local_18 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar4 = local_14 + 0x6ed9eba1 + (uVar5 * 0x20 | uVar5 >> 0x1b) + (uVar6 ^ uVar4 ^ uVar7) + iVar1
    ;
  } while (iVar8 < 0x28);
  do {
    uVar7 = ((local_8 | uVar5) & local_18 | local_8 & uVar5) + aiStack_15c[iVar8] + local_10 +
            -0x70e44324 + (uVar4 << 5 | uVar4 >> 0x1b);
    uVar9 = local_18 | uVar4;
    uVar5 = uVar5 << 0x1e | uVar5 >> 2;
    local_c = uVar5;
    uVar6 = local_18 & uVar4;
    aiStack_15c[iVar8] = 0;
    uVar5 = (uVar9 & uVar5 | uVar6) + aiStack_15c[iVar8 + 1] + local_8 + -0x70e44324 +
            (uVar7 * 0x20 | uVar7 >> 0x1b);
    uVar9 = uVar4 << 0x1e | uVar4 >> 2;
    local_8 = uVar5;
    uVar6 = uVar7 | local_c;
    local_14 = uVar9;
    uVar10 = uVar7 & local_c;
    aiStack_15c[iVar8 + 1] = 0;
    uVar4 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar7 = (uVar6 & uVar9 | uVar10) + aiStack_15c[iVar8 + 2] + local_18 + -0x70e44324 +
            (uVar5 * 0x20 | uVar5 >> 0x1b);
    local_10 = uVar4;
    uVar6 = local_8 | local_14;
    uVar5 = local_8 & local_14;
    aiStack_15c[iVar8 + 2] = 0;
    uVar5 = (uVar6 & uVar4 | uVar5) + aiStack_15c[iVar8 + 3] + local_c + -0x70e44324 +
            (uVar7 * 0x20 | uVar7 >> 0x1b);
    uVar4 = local_8 << 0x1e | local_8 >> 2;
    uVar9 = local_10 | uVar7;
    local_8 = uVar4;
    uVar6 = local_10 & uVar7;
    aiStack_15c[iVar8 + 3] = 0;
    uVar4 = (uVar9 & uVar4 | uVar6) + aiStack_15c[iVar8 + 4] + local_14 + -0x70e44324 +
            (uVar5 * 0x20 | uVar5 >> 0x1b);
    aiStack_15c[iVar8 + 4] = 0;
    local_18 = uVar7 * 0x40000000 | uVar7 >> 2;
    iVar8 = iVar8 + 5;
  } while (iVar8 < 0x3c);
  do {
    uVar7 = (local_8 ^ local_18 ^ uVar5) + aiStack_15c[iVar8] + local_10 + -0x359d3e2a +
            (uVar4 << 5 | uVar4 >> 0x1b);
    local_c = uVar5 << 0x1e | uVar5 >> 2;
    uVar5 = local_18 ^ local_c;
    aiStack_15c[iVar8] = 0;
    uVar6 = uVar4 << 0x1e | uVar4 >> 2;
    local_14 = uVar6;
    uVar9 = uVar7 ^ local_c;
    uVar5 = (uVar5 ^ uVar4) + aiStack_15c[iVar8 + 1] + local_8 + -0x359d3e2a +
            (uVar7 * 0x20 | uVar7 >> 0x1b);
    aiStack_15c[iVar8 + 1] = 0;
    uVar4 = (uVar9 ^ uVar6) + aiStack_15c[iVar8 + 2] + local_18 + -0x359d3e2a +
            (uVar5 * 0x20 | uVar5 >> 0x1b);
    local_10 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar7 = local_10 ^ uVar5 ^ local_14;
    aiStack_15c[iVar8 + 2] = 0;
    iVar1 = aiStack_15c[iVar8 + 3];
    local_8 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar6 = local_10 ^ local_8;
    aiStack_15c[iVar8 + 3] = 0;
    iVar2 = aiStack_15c[iVar8 + 4];
    uVar5 = uVar7 + iVar1 + local_c + -0x359d3e2a + (uVar4 * 0x20 | uVar4 >> 0x1b);
    local_18 = uVar4 * 0x40000000 | uVar4 >> 2;
    aiStack_15c[iVar8 + 4] = 0;
    iVar8 = iVar8 + 5;
    uVar4 = (uVar6 ^ uVar4) + iVar2 + local_14 + -0x359d3e2a + (uVar5 * 0x20 | uVar5 >> 0x1b);
  } while (iVar8 < 0x50);
  *local_1c = *local_1c + uVar4;
  local_1c[1] = local_1c[1] + uVar5;
  local_1c[2] = local_1c[2] + local_18;
  local_1c[3] = local_1c[3] + local_8;
  local_1c[4] = local_1c[4] + local_10;
  return;
}

