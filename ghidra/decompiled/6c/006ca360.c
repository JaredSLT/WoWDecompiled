
undefined4 * __fastcall WardenClient_LoadCheckedModule(undefined4 *param_1,uint param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 local_124 [260];
  undefined1 local_20;
  char local_1f [15];
  uint local_10;
  undefined4 local_c;
  
  if (param_2 < 0x108) {
    return (undefined4 *)0x0;
  }
  local_10 = param_2;
  puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(param_2,s_E__build_buildWoW_WoW_Source_Gam_0086f074,0x16a,0);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar7 = puVar2;
  for (uVar6 = param_2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar7 = *param_1;
    param_1 = param_1 + 1;
    puVar7 = puVar7 + 1;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  Sbox256_IdentityThenSwapByKeyLen(local_124);
  uVar6 = local_10;
  Sbox258_CopyThenXorSpan(local_124,local_124);
  local_20 = 0x4d;
  iVar4 = 0;
  do {
    cVar1 = (&DAT_00811321)[iVar4];
    local_1f[iVar4] = cVar1 * -0x47;
    iVar4 = iVar4 + 1;
  } while ((char)(cVar1 * -0x47) != '\0');
  thunk_Crt_strupr(&local_20);
  SSignature_AllocContext(4);
  Sha1_UpdateKeepBlockTail(uVar6 - 0x104);
  uVar3 = SStr_Len(&local_20);
  Sha1_UpdateKeepBlockTail(uVar3);
  Sha1_UpdateKeepBlockTail(0x104);
  iVar4 = SSignature_Matches(&DAT_00811430);
  if (iVar4 == 0) {
    SMem3_FreeLockedAlways1(puVar2,s_E__build_buildWoW_WoW_Source_Gam_0086f074,0x187,0);
    return (undefined4 *)0x0;
  }
  local_c = *puVar2;
  iVar4 = SMem3_AllocThenZeroIfFlag8(local_c,s_E__build_buildWoW_WoW_Source_Gam_0086f074,399,0);
  if (iVar4 == 0) {
    SMem3_FreeLockedAlways1(puVar2,s_E__build_buildWoW_WoW_Source_Gam_0086f074,0x191,0);
    return (undefined4 *)0x0;
  }
  iVar5 = Zlib122_Uncompress(puVar2 + 1,local_10 - 4);
  if (iVar5 != 0) {
    SMem3_FreeLockedAlways1(puVar2,s_E__build_buildWoW_WoW_Source_Gam_0086f074,0x198,0);
    SMem3_FreeLockedAlways1(iVar4,s_E__build_buildWoW_WoW_Source_Gam_0086f074,0x199,0);
    return (undefined4 *)0x0;
  }
  SMem3_FreeLockedAlways1(puVar2,s_E__build_buildWoW_WoW_Source_Gam_0086f074,0x19e,0);
  puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0xc,s_E__build_buildWoW_WoW_Source_Gam_0086f074,0x1a1,0);
  if (puVar2 == (undefined4 *)0x0) {
    SMem3_FreeLockedAlways1(iVar4,s_E__build_buildWoW_WoW_Source_Gam_0086f074,0x1a3,0);
    return (undefined4 *)0x0;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  cVar1 = WardenClient_MapModuleImage(iVar4,local_c);
  if (cVar1 == '\0') {
    SMem3_FreeLockedAlways1(iVar4,s_E__build_buildWoW_WoW_Source_Gam_0086f074,0x1aa,0);
    LoadedModule_FreeHandlesAndRegion();
    SMem3_FreeLockedAlways1(puVar2,s_delete_0082e1f8,0xffffffff,0);
    return (undefined4 *)0x0;
  }
  SMem3_FreeLockedAlways1(iVar4,s_E__build_buildWoW_WoW_Source_Gam_0086f074,0x1b0,0);
  return puVar2;
}

