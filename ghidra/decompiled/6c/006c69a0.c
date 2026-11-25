
void __fastcall Freelist_PushAndClearPtr(int *param_1)

{
  if (*param_1 != 0) {
    Freelist_PushNodeDecLive(*param_1,0,0);
  }
  *param_1 = 0;
  return;
}

