
void __fastcall Texture_BuildMipTgaName(undefined4 param_1,undefined4 param_2)

{
  SStr_CopyCapped(param_2,param_1,0x104);
  Texture_ZeroByteFromChrR();
  SStr_AppendCapped(param_2,s__mip_d_tga_008355f8,0x104);
  return;
}

