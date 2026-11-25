
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall Unit_C_InitSlotsB6_HealthFlag2(undefined4 *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_14;
  
  CGObject_C_InitFieldsAndLink(param_2,param_3);
  puVar4 = param_1 + 0x47;
  param_1[0x46] = param_1 + 0x26a;
  puVar2 = param_1 + 0x48;
  local_14 = 0xb6;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[1] = (uint)puVar2 | 1;
    *puVar4 = 0;
    *puVar2 = puVar2;
    puVar4 = puVar4 + 3;
    puVar2 = puVar2 + 3;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  param_1[0x269] = 0;
  MoveRecord_InitOrientAndRangeFill(param_3 + 0x24,*(undefined4 *)(param_3 + 0x30),param_1[2],param_1);
  param_1[0x2c2] = 0xffffffff;
  param_1[0x2c3] = 0;
  param_1[0x2c4] = 0;
  param_1[0x2c5] = 0;
  param_1[0x2c6] = 0;
  param_1[0x2c7] = 0;
  param_1[0x2c8] = 0;
  param_1[0x2ca] = 0;
  param_1[0x2cb] = 0;
  param_1[0x2cc] = 0;
  param_1[0x2cd] = 0;
  param_1[0x2ce] = 0;
  param_1[0x2cf] = 0;
  param_1[0x2d0] = 0;
  param_1[0x2d1] = 0;
  param_1[0x2d2] = 0;
  param_1[0x2d3] = 0;
  param_1[0x2d4] = 0;
  param_1[0x2d5] = 0;
  param_1[0x307] = 0;
  param_1[0x310] = 0;
  param_1[0x312] = 0;
  param_1[0x313] = 0;
  param_1[0x314] = 0;
  param_1[0x315] = 0;
  param_1[0x316] = 0;
  param_1[0x317] = 0xffffffff;
  param_1[0x318] = 0xffffffff;
  param_1[0x319] = 0x3e8e38e4;
  param_1[0x31a] = 0x3e8e38e4;
  param_1[0x31b] = 0x3f800000;
  param_1[0x31c] = 0xc1200000;
  param_1[0x31d] = 0x7f7fffff;
  param_1[0x31e] = 0;
  param_1[799] = 0;
  param_1[800] = 0;
  param_1[0x323] = 0;
  param_1[0x324] = 0;
  param_1[0x32d] = 0;
  param_1[0x32e] = 0;
  param_1[0x32f] = 0;
  param_1[0x325] = param_1[0x271];
  param_1[0x331] = 0;
  param_1[0x332] = 0;
  param_1[0x338] = 0;
  param_1[0x333] = 1;
  param_1[0x334] = 1;
  param_1[0x339] = 0;
  param_1[0x33a] = 0;
  param_1[0x33b] = 0;
  param_1[0x33c] = 0;
  param_1[0x33d] = 0;
  param_1[0x33e] = 0;
  param_1[0x341] = 0;
  *(undefined1 *)(param_1 + 0x342) = 0xff;
  param_1[0x343] = 0;
  param_1[0x344] = 0;
  param_1[0x345] = 0;
  param_1[0x346] = 0;
  param_1[0x347] = 0;
  param_1[0x348] = 0;
  param_1[0x349] = 0;
  param_1[0x34a] = 0;
  param_1[0x34b] = 0;
  param_1[0x34c] = 0;
  param_1[0x34f] = param_1[0x350];
  param_1[0x350] = (uint)*(byte *)(param_1[0x44] + 0x278);
  param_1[0x351] = 0;
  param_1[0x352] = 0;
  param_1[0x353] = 0;
  param_1[0x354] = 0;
  param_1[0x357] = 0xffffffff;
  param_1[0x358] = 0xffffffff;
  param_1[0x359] = 0xffffffff;
  param_1[0x35a] = 0xffffffff;
  param_1[0x355] = 0;
  param_1[0x356] = 0x70;
  param_1[0x35c] = 0;
  param_1[0x35d] = 0;
  param_1[0x35e] = 0;
  param_1[0x35f] = 0;
  param_1[0x360] = 0;
  param_1[0x385] = 0;
  param_1[0x386] = 0;
  param_1[0x387] = 0;
  param_1[0x388] = 0;
  param_1[0x389] = 0;
  param_1[0x38a] = 0;
  param_1[0x38b] = 0;
  param_1[0x38c] = 0;
  param_1[0x38d] = 0;
  param_1[0x38e] = 0;
  param_1[0x38f] = 0;
  param_1[0x390] = 0;
  param_1[0x391] = 0;
  param_1[0x392] = 0;
  param_1[0x393] = 0;
  param_1[0x394] = 0;
  param_1[0x395] = 0;
  param_1[0x396] = 0;
  param_1[0x361] = 0;
  param_1[0x362] = 0xffffffff;
  param_1[0x363] = 0xffffffff;
  param_1[0x364] = 0xffffffff;
  param_1[0x365] = 0xffffffff;
  param_1[0x366] = 0xffffffff;
  param_1[0x367] = 0;
  param_1[0x368] = 0;
  param_1[0x369] = 0;
  param_1[0x36a] = 0;
  param_1[0x36b] = 0;
  param_1[0x36c] = 0;
  param_1[0x36d] = 0;
  param_1[0x36e] = 0;
  param_1[0x36f] = 0;
  param_1[0x370] = 0;
  param_1[0x371] = 0;
  param_1[0x372] = 0;
  param_1[0x373] = 0;
  param_1[0x374] = 0;
  param_1[0x375] = 0;
  param_1[0x376] = 0;
  param_1[0x377] = 0;
  param_1[0x378] = 0;
  param_1[0x379] = 0;
  param_1[0x37a] = 0;
  param_1[0x37b] = 0;
  param_1[0x37c] = 0;
  param_1[0x37d] = 0;
  param_1[0x37e] = 0;
  param_1[0x37f] = 0;
  param_1[0x380] = 0;
  param_1[0x381] = 0;
  param_1[0x382] = 0;
  param_1[899] = 0;
  param_1[900] = 0;
  param_1[0x398] = 0;
  param_1[0x399] = 0;
  *param_1 = &PTR_FUN_0080c4f8;
  Unit_C_CopyPairE8_ThenTickIfFlag(param_3,0);
  puVar2 = param_1 + 0x2d6;
  for (iVar3 = 0x30; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if ((float)*(int *)(param_1[0x44] + 0x40) / (float)*(int *)(param_1[0x44] + 0x58) < _DAT_0080679c)
  {
    cVar1 = Unit_C_IsDeadOrGhost();
    if (cVar1 == '\0') {
      Unit_C_SetHealthFlag2IfPresent();
    }
  }
  puVar2 = param_1 + 0x2d6;
  for (iVar3 = 0x30; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x34d] = 0;
  param_1[0x34e] = 0;
  puVar2 = param_1 + 0x308;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x356] = param_1[0x356] & 0xffff7fff;
  param_1[0x309] = 0xffffffff;
  return param_1;
}

