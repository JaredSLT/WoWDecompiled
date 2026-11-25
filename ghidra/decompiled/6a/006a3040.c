
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Map_LoadMapObjPixelShaders(void)

{
  DAT_00ca8014 = 0;
  _DAT_00cb0058 = 0x800;
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_MapObjOverbright_b_0086a974);
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_MapObjSpecular_bls_0086a950);
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_MapObjMetal_bls_0086a930);
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_MapObjEnv_bls_0086a914);
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_MapObjEnvMetal_bls_0086a8f0);
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_MapObjExtWater0_bl_0086a8cc);
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_MapObjTransDiffuse_0086a8a4);
  CGxDevice_LoadShaderFlag1(s_Shaders_Pixel_MapObjTransSpecula_0086a87c);
  _DAT_00ca8084 = 1;
  return;
}

