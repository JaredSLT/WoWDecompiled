
void SPAMCHECK_Free(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x1c),s_E__build_buildWoW_WoW_Source_Ui__00844334,0x1e1,0);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x14),s__________storm_h_stpl_h_008362c0,0x8b3,0);
  }
  SPAMCHECK_UnlinkNode();
  piVar1 = (int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) != 0) {
    piVar2 = (int *)SPAMCHECK_NextLinkRaw(0xffffffff);
    *piVar2 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  SMem3_FreeLockedAlways1(param_1,s___AUSPAMCHECK___00845054,0xfffffffe,0);
  return;
}

