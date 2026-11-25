
void __fastcall DictionaryRecord_FreeBlock(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AUDictionaryRecord___008383fc,0xfffffffe,0);
  }
  return;
}

