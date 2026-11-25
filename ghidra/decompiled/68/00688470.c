
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CVar_Register_fullAlpha_lodDist(void)

{
  _DAT_00c7f314 = CVar_find_or_insert(1,&DAT_0082e748,Cvar_lod_Toggle,1,0,0);
  DAT_00c7f2a0 = CVar_find_or_insert(1,&DAT_0082e570,Cvar_fullAlpha_Toggle,1,0,0);
  DAT_00c7f354 = CVar_find_or_insert(1,&DAT_0082e748,Cvar_doodadAnim_Toggle,1,0,0);
  _DAT_00c7f318 = CVar_find_or_insert(1,&DAT_0082e748,Cvar_mapShadows_Toggle,1,0,0);
  DAT_00c7f344 = CVar_find_or_insert(1,s_100_0_00869748,Cvar_lodDist_Clamp,1,0,0);
  DAT_00c7f330 = CVar_find_or_insert(1,&DAT_00869718,Cvar_SmallCull_Clamp,1,0,0);
  DAT_00c7f320 = CVar_find_or_insert(1,&DAT_008696f4,Cvar_DistCull_Clamp,1,0,0);
  DAT_00c7f370 = CVar_find_or_insert(1,&DAT_00835c6c,Cvar_MaxLights_Clamp,1,0,0);
  DAT_00c7f350 = CVar_find_or_insert(1,&DAT_0082e748,Cvar_shadowLevel_Clamp,1,0,0);
  _DAT_00c7f2f8 = CVar_find_or_insert(1,&DAT_0084fad4,Cvar_texLodBias_Clamp,1,0,0);
  DAT_00c7f2bc = CVar_find_or_insert(1,&DAT_0082e570,Cvar_trilinear_Toggle,1,0,0);
  DAT_00c7f2f4 = CVar_find_or_insert(1,&DAT_00864644,Cvar_frillDensity_Clamp,1,0,0);
  DAT_00c7f304 = CVar_find_or_insert(1,&DAT_00869624,Cvar_farclip_Clamp,1,0,0);
  _DAT_00c7f348 = CVar_find_or_insert(1,&DAT_0084fb48,Cvar_nearclip_Clamp,1,0,0);
  DAT_00c7f2cc = CVar_find_or_insert(1,&DAT_0082e570,Cvar_specular_Toggle,1,0,0);
  _DAT_00c7f324 = CVar_find_or_insert(1,&DAT_0082e748,mapObjOverbright_Set,1,0,0);
  _DAT_00c7f310 = CVar_find_or_insert(1,&DAT_0082e570,mapObjLightLOD_Set,1,0,0);
  DAT_00c7f360 = CVar_find_or_insert(1,&DAT_0082e570,pixelShaders_Set,1,0,0);
  DAT_00c7f368 = CVar_find_or_insert(1,&DAT_0082e92c,particleDensity_Set,1,0,0);
  DAT_00c7f298 = CVar_find_or_insert(1,s_300_0_00869528,unitDrawDist_Set,1,0,0);
  DAT_00c7f2c0 = CVar_find_or_insert(1,&DAT_0082e570,waterLOD_ForceZero,1,0,0);
  DAT_00c7f2f0 = CVar_find_or_insert(1,&DAT_0082e570,baseMip_Set,1,0,0);
  _DAT_00c7f2e4 = CVar_find_or_insert(1,&DAT_0082e748,anisotropic_Set,1,0,0);
  _DAT_00c7f2d8 = CVar_find_or_insert(1,s_777_0_0086949c,textureLodDist_Clamp,1,0,0);
  _DAT_00c7f34c = CVar_find_or_insert(1,&DAT_00869464,horizonfarclip_Set,1,0,0);
  _DAT_00c7f364 = CVar_find_or_insert(1,&DAT_0082e748,showfootprints_Set,1,0,0);
  _DAT_00c7f2ec = CVar_find_or_insert(1,&DAT_0082e748,bspcache_Set,1,0,0);
  _DAT_00c7f308 = CVar_find_or_insert(1,&DAT_0082e748,triangleStrips_Set,1,0,0);
  DAT_00c7f300 = CVar_find_or_insert(1,s_0_125_008693a8,footstepBias_Set,1,0,0);
  DAT_00c7f31c = CVar_find_or_insert(1,&DAT_0082e748,occlusion_Set,1,0,0);
  DAT_00c7f2a4 = CVar_find_or_insert(1,&DAT_00843068,spellEffectLevel_Clamp,1,0,0);
  return;
}

