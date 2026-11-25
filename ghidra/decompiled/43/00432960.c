
LRESULT __thiscall TreeView_InsertText_TviFirstOrLast(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  LRESULT LVar1;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_20;
  
  local_38 = param_2;
  local_34 = param_3;
  if (param_3 == 0) {
    local_34 = -0xffff;
  }
  else if (param_3 == 0xffff) {
    local_34 = -0xfffe;
  }
  local_30 = 1;
  local_20 = param_4;
  LVar1 = SendMessageA(*(HWND *)(param_1 + 0x14),0x1100,0,(LPARAM)&local_38);
  TreeView_AppendStride12_SetItemMask4(LVar1);
  return LVar1;
}

