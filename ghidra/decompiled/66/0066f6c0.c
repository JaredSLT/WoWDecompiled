
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WaterPoop02_blp(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_20 [7];
  
  DAT_00c7b2a4 = DAT_00c7b2a4 | 0x7100b73;
  DAT_00c7b2c8 = 0;
  _DAT_00c6296c = 0;
  _DAT_00c7b29c = 0;
  DAT_00c62970 = 0;
  DAT_00c5a470 = *(undefined4 *)(DAT_00c7f2a4 + 0x28);
  _DAT_00c5a464 = 4;
  DAT_00c6325c = 0;
  DAT_00c62954 = 0;
  DAT_00c7b2c4 = 0;
  _DAT_00c62544 = 0;
  DAT_00c7b298 = M2Cache_CreateScene();
  DAT_00c6328c = 0xffffffff;
  uVar1 = 0;
  do {
    *(undefined4 *)((int)&DAT_00c5a480 + uVar1) = 0;
    *(undefined4 *)((int)&DAT_00c5a484 + uVar1) = 0;
    *(undefined4 *)((int)&DAT_00c5a488 + uVar1) = 0;
    *(undefined4 *)((int)&DAT_00c5a48c + uVar1) = 0x3f800000;
    uVar1 = uVar1 + 0x10;
  } while (uVar1 < 0x80);
  puVar2 = &DAT_00c7b380;
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  _DAT_00c7b34c = 0x3f800000;
  _DAT_00c7b338 = 0x3f800000;
  _DAT_00c7b324 = 0x3f800000;
  _DAT_00c7b310 = 0x3f800000;
  _DAT_00c7b348 = 0;
  _DAT_00c7b344 = 0;
  _DAT_00c7b340 = 0;
  _DAT_00c7b33c = 0;
  _DAT_00c7b334 = 0;
  _DAT_00c7b330 = 0;
  _DAT_00c7b32c = 0;
  _DAT_00c7b328 = 0;
  _DAT_00c7b320 = 0;
  _DAT_00c7b31c = 0;
  _DAT_00c7b318 = 0;
  _DAT_00c7b314 = 0;
  DAT_00c6319c = 0;
  puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  CGxDevice_AllocTexB4OrErr57(8,0,2,1,*puVar2,&DAT_00c7b380,OnMode1_Store_edxTimes4,&DAT_00c6319c);
  _DAT_00c62514 = _DAT_00867958 * _DAT_00867958;
  _DAT_00c7b2fc = 0x80;
  DAT_00c63194 = 0;
  DAT_00c63284 = *(undefined4 *)(DAT_00c7f350 + 0x28);
  WaterPoop02_InitWaveVectors();
  CMap_InitTerrainChunks();
  _DAT_00c62964 = *(undefined4 *)(DAT_00c7f304 + 0x24);
  DAT_00c7b2a8 = 0;
  DAT_00c63274 = 0;
  DAT_00c7b2e4 = 0;
  DAT_00867964 = 3;
  DAT_00867968 = 2;
  DAT_00c7b2ac = 0;
  DAT_00c7b2b0 = 0;
  DAT_00c7b2b4 = 0;
  DAT_00c63278 = 0;
  DAT_00c6327c = 0;
  DAT_00c63280 = 0;
  DAT_00c7b2e8 = 0;
  DAT_00c7b2ec = 0;
  DAT_00c7b2f0 = 0;
  _DAT_00c631b8 = 0;
  _DAT_00c631a0 = 0;
  _DAT_00c631ac = 0;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  puVar2 = local_20;
  puVar4 = &DAT_00c62520;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  _DAT_00c631b4 = 0;
  _DAT_00c631bc = 0;
  _DAT_00c631c0 = 0;
  _DAT_00c631a4 = 0;
  _DAT_00c631a8 = 0;
  puVar2 = local_20;
  puVar4 = &DAT_00c63240;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar3 = SMem3_AllocThenZeroIfFlag8(0xfa40,s_E__build_buildWoW_WoW_Source_Wor_00867a50,0x12d,0);
  if (iVar3 == 0) {
    DAT_00c63180 = 0;
  }
  else {
    DAT_00c63180 = QuadBatch_Clear4000ReloadTexAndRandom(0x3ce38e39,0x41f00000,s_Textures_WaterPoop02_blp_00867a34);
  }
  iVar3 = SMem3_AllocThenZeroIfFlag8(0x84,s_E__build_buildWoW_WoW_Source_Wor_00867a50,0x130,0);
  if (iVar3 == 0) {
    DAT_00c6326c = 0;
  }
  else {
    DAT_00c6326c = Weather_Init();
  }
  WaterPoop02_blp_SetCallback11c(SpellEffectLevelGt1_InvokeFlag200122,0);
  WaterPoop02_blp_StorePairAndGlobals(Splat3_DownRay_WriteHitZ,0);
  CONSOLECOMMAND_InsertNameUnder64(1,0);
  CONSOLECOMMAND_InsertNameUnder64(1,0);
  CONSOLECOMMAND_InsertNameUnder64(1,0);
  CONSOLECOMMAND_InsertNameUnder64(1,0);
  CONSOLECOMMAND_InsertNameUnder64(1,0);
  CONSOLECOMMAND_InsertNameUnder64(1,0);
  CONSOLECOMMAND_InsertNameUnder64(1,0);
  CONSOLECOMMAND_InsertNameUnder64(1,0);
  CONSOLECOMMAND_InsertNameUnder64(1,0);
  CONSOLECOMMAND_InsertNameUnder64(1,0);
  CONSOLECOMMAND_InsertNameUnder64(1,0);
  CONSOLECOMMAND_InsertNameUnder64(1,0);
  CONSOLECOMMAND_InsertNameUnder64(1,0);
  return;
}

