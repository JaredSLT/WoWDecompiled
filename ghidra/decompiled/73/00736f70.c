
void __fastcall BZ2_default_bzfree_skip_null(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    Crt_FreeSbhOrHeap(param_2);
  }
  return;
}

