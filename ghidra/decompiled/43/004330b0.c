
LRESULT __fastcall Tvm_FirstSelectedOrCaret(int param_1)

{
  LRESULT LVar1;
  undefined1 local_10 [4];
  LRESULT local_c;
  
  if ((*(uint *)(param_1 + 4) & 0x40000) != 0) {
    Tvm_CountSelectedFirstItem(local_10);
    return local_c;
  }
  LVar1 = SendMessageA(*(HWND *)(param_1 + 0x14),0x110a,9,0);
  return LVar1;
}

