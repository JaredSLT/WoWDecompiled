
void __fastcall M2Scene_ReleaseAllNodes1dc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1dc);
  while (iVar1 != 0) {
    M2SceneNode_UnlinkAndRelease();
    iVar1 = *(int *)(param_1 + 0x1dc);
  }
  return;
}

