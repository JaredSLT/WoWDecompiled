
void UIADDON_METADATA_destroy(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x18),s_E__build_buildWoW_WoW_Source_UIU_00853808,0x2c,0);
  }
  StringPtr_destroy();
  TSExplicitList_UIADDON_METADATA_UnlinkNode();
  piVar1 = (int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) != 0) {
    piVar2 = (int *)UIADDON_METADATA_PrevLink(0xffffffff);
    *piVar2 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  SMem3_FreeLockedAlways1(param_1,s___AUMETADATA_UIADDON___00853b2c,0xfffffffe,0);
  return;
}

