
void __fastcall ldebug_syncCiPcSet32(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != *(int *)(param_1 + 0x28)) {
    do {
      ldebug_currentpc();
      iVar1 = iVar1 + -0x18;
    } while (iVar1 != *(int *)(param_1 + 0x28));
  }
  *(undefined1 *)(param_1 + 0x32) = 1;
  return;
}

