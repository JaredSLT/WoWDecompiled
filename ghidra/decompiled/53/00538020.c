
void __fastcall NetClient_ReplaceSingletonIf1ad8(int param_1)

{
  if (*(int *)(param_1 + 0x1ad8) != 0) {
    ObjectMgr_ReplaceSingletonKeepPrev();
    return;
  }
  return;
}

