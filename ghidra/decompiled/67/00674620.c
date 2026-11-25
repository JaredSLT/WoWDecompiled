
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

undefined1 * __thiscall MapWeather_ConstructRain(undefined1 *param_1,float param_2,float param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 **local_28;
  uint local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  *param_1 = 1;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  SegmentCount_Splat3(0);
  local_1c = 44.0;
  local_18 = 44.0;
  local_14 = 25.0;
  Mists_Construct(0x41400000,&local_1c,s_textures_Weather_SnowMist01_blp_0086817c,0xbfc8f5c3,0x3eb2b8c3
               ,0x40a00000,0x3f99999a,0x80);
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  RainDrop_InitFreeList();
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  RainDrop_InitActiveList();
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  RainPatter_InitFreeList();
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  RainPatter_InitActiveList();
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  MapWeather_SetRainIntensity(0);
  local_10 = param_2 * _DAT_007ffa24;
  local_8 = param_3 * _DAT_007ffa24;
  local_1c = -local_10;
  local_18 = -local_10;
  *(float *)(param_1 + 4) = local_1c;
  local_14 = -local_8;
  *(float *)(param_1 + 8) = local_18;
  *(float *)(param_1 + 0xc) = local_14;
  *(float *)(param_1 + 0x10) = local_10;
  *(float *)(param_1 + 0x14) = local_10;
  *(float *)(param_1 + 0x18) = local_8;
  local_c = local_10;
  CGxDevice_LoadShaderFlag1(s_Shaders_Vertex_rain_bls_00868164);
  TSList_InitSelfSentinel();
  local_28 = &local_28;
  local_24 = (uint)&local_28 | 1;
  local_20 = 0;
  puVar1 = (undefined4 *)CGxDevice_PackFlagsClampAc(4,0,0,0,0,0,1,0);
  uVar2 = Texture_LoadTgaOrBlp(*puVar1,0,0);
  *(undefined4 *)(param_1 + 0xbc) = uVar2;
  CGxDevice_LoadShaderFlag1(s_Shaders_Vertex_patter_bls_00868128);
  puVar1 = (undefined4 *)CGxDevice_PackFlagsClampAc(4,0,0,0,0,0,1,0);
  uVar2 = Texture_LoadTgaOrBlp(*puVar1,0,0);
  *(undefined4 *)(param_1 + 0xc4) = uVar2;
  iVar3 = GxShader_ReadField2c();
  if (iVar3 != 0) {
    iVar3 = GxShader_ReadField2c();
    if (iVar3 != 0) goto LAB_0067480f;
  }
  *param_1 = 0;
LAB_0067480f:
  if (*(int *)(DAT_00c7b588 + 0x28) == 0) {
    *param_1 = 0;
  }
  CStatus_Dtor_UnlinkList();
  return param_1;
}

