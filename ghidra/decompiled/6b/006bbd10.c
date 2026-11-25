
bool Collide_ResetBatch_ThenEmit(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  DAT_00c63258 = 0;
  DAT_00c5a474 = 0;
  DAT_00c63260 = 0;
  DAT_00c7b378 = 0;
  DAT_00c63190 = 0;
  Collide_EmitOverlapTris_Flag1000(&param_4,param_2,param_3,param_4);
  Facet_AppendGlobalTriPlanes(*(undefined4 *)(param_3 + 0x158),*(undefined4 *)(param_3 + 0x15c));
  return DAT_00c5a474 != 0;
}

