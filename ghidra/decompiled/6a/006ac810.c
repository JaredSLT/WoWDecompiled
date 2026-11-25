
void __fastcall Terrain_FlushGridTris(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  DAT_00c63258 = 0;
  DAT_00c5a474 = 0;
  DAT_00c63260 = 0;
  DAT_00c7b378 = 0;
  DAT_00c63190 = 0;
  cVar1 = Terrain_EmitGridTris(&param_3,param_2,param_3);
  if (cVar1 != '\0') {
    Facet_AppendGlobalTriPlanes(0,0);
  }
  return;
}

