
void __fastcall M2SceneNode_UnlinkAndRelease(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x1e0) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x1e0) = *(undefined4 *)(param_1 + 0x1e4);
  }
  if (*(int *)(param_1 + 0x1e4) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x1e4) + 0x1e0) = *(undefined4 *)(param_1 + 0x1e0);
  }
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0xffffffff;
  M2Model_Release();
  return;
}

