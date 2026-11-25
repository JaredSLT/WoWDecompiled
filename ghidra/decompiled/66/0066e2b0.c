
void __fastcall RefNode80fdfc_IncCountChain(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    RefNode80fdfc_IncCountChain();
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}

