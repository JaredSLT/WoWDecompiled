
void __fastcall InputControl_ClearAutorunBits(int param_1)

{
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffeefff;
  return;
}

