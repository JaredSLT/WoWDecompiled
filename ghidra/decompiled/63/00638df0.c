
void __fastcall ConsoleClient_IncField14Below0c(int param_1)

{
  if (*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0xc)) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) + 1;
  }
  return;
}

