
void __thiscall Tvm_WalkItemThenChildSiblings(int param_1,LPARAM param_2,code *param_3,undefined4 param_4)

{
  int lParam;
  
  (*param_3)(param_4);
  for (lParam = SendMessageA(*(HWND *)(param_1 + 0x14),0x110a,4,param_2); lParam != 0;
      lParam = SendMessageA(*(HWND *)(param_1 + 0x14),0x110a,1,lParam)) {
    Tvm_WalkItemThenChildSiblings(lParam,param_3,param_4);
  }
  return;
}

