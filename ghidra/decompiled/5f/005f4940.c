
void __fastcall thunk_GameObject_Type14_ReleaseField10(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    CMapLight_UnlinkChainThenReleaseByFlag();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

