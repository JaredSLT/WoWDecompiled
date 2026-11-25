
void __fastcall TCacheEntry_AddRef(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  return;
}

