
void __thiscall Tvm_WalkFromRootItem(int param_1,undefined4 param_2,undefined4 param_3)

{
  LRESULT LVar1;
  
  LVar1 = SendMessageA(*(HWND *)(param_1 + 0x14),0x110a,0,0);
  if (LVar1 != 0) {
    Tvm_WalkItemThenChildSiblings(LVar1,param_2,param_3);
  }
  return;
}

