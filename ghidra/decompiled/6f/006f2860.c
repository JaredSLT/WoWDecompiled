
void __fastcall Freelist_PushNodeDecLive_IfArgNonNull(int param_1)

{
  if (param_1 != 0) {
    Freelist_PushNodeDecLive(param_1,0,0);
  }
  return;
}

