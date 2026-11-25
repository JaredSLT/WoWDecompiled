
void __fastcall WorldText_SubmitIconIfSet(int param_1)

{
  if (param_1 != 0) {
    PlayerName_QueueIconQuad();
    return;
  }
  return;
}

