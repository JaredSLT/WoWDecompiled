
void __thiscall Tcm_InsertItemA_Text(int param_1,undefined4 param_2,WPARAM param_3)

{
  undefined4 local_20 [3];
  undefined4 local_14;
  
  local_14 = param_2;
  local_20[0] = 1;
  if (param_3 == 0xffffffff) {
    param_3 = Tcm_SendGetItemCount();
  }
  SendMessageA(*(HWND *)(param_1 + 0x14),0x1307,param_3,(LPARAM)local_20);
  return;
}

