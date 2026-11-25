
void __fastcall ConsoleClient_DecField14Above18(int param_1)

{
  if (*(uint *)(param_1 + 0x18) < *(uint *)(param_1 + 0x14)) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) - 1;
  }
  return;
}

