
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: tile_to_world is this address */

void __fastcall tile_to_world(float *param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  
  fVar2 = _DAT_00ceaa88 - (float)*param_2 * _DAT_0080654c;
  iVar1 = param_2[1];
  param_1[2] = 0.0;
  *param_1 = _DAT_007ffab4 - (float)iVar1 * _DAT_0080654c;
  param_1[1] = fVar2;
  return;
}

