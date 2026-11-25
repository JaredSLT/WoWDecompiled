
void KEYCOMMAND_destroy(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    FrameScript_RawsetiTwiceStateArg();
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x14),s__________storm_h_stpl_h_008362c0,0x8b3,0);
  }
  KEYCOMMAND_UnlinkNode();
  piVar1 = (int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) != 0) {
    piVar2 = (int *)KEYCOMMAND_NextLinkRaw(0xffffffff);
    *piVar2 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  SMem3_FreeLockedAlways1(param_1,s___AUKEYCOMMAND___00847168,0xfffffffe,0);
  return;
}

