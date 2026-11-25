
void __fastcall CMapLight_ReleaseAndClearFieldE0(int param_1)

{
  if (*(int *)(param_1 + 0xe0) != 0) {
    CMapLight_UnlinkBothListsThenRelease();
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  return;
}

