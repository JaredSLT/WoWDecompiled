
void KEYBINDING_destroy(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x1c),s_E__build_buildWoW_WoW_Source_Ui__008471d4,0x14,0);
  }
  StringPtr_destroy();
  KEYBINDING_UnlinkNode();
  piVar1 = (int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) != 0) {
    piVar2 = (int *)KEYBINDING_NextLinkRaw(0xffffffff);
    *piVar2 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  SMem3_FreeLockedAlways1(param_1,s___AUKEYBINDING___008471c0,0xfffffffe,0);
  return;
}

