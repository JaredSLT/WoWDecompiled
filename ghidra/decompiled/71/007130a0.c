
void __thiscall M2Scene_ReleaseNodeIf1d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1dc);
  while (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 0x1d0);
    iVar2 = *(int *)(iVar2 + 0x1e4);
    if (*piVar1 == param_2) {
      M2SceneNode_UnlinkAndRelease();
    }
  }
  return;
}

