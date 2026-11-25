
void PLAYERPORTRAIT_DeletingDtor(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  CImVector_FreeData();
  PLAYERPORTRAIT_UnlinkNode();
  piVar1 = (int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) != 0) {
    piVar2 = (int *)PLAYERPORTRAIT_PrevLink(0xffffffff);
    *piVar2 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  SMem3_FreeLockedAlways1(param_1,s___AUPLAYERPORTRAIT___008540c4,0xfffffffe,0);
  return;
}

