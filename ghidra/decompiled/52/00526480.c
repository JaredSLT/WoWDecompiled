
void ITEMPORTRAIT_destroy(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  CImVector_FreeData();
  if (*(int *)(param_1 + 0x14) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x14),s__________storm_h_stpl_h_008362c0,0x8b3,0);
  }
  ITEMPORTRAIT_UnlinkNode();
  ITEMPORTRAIT_UnlinkNode();
  SMem3_FreeLockedAlways1(param_1,s___AUITEMPORTRAIT___00854100,0xfffffffe,0);
  return;
}

