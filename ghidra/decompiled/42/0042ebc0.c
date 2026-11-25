
void __thiscall Menu_SetItemState_fState8(int param_1,UINT param_2,int param_3)

{
  tagMENUITEMINFOA local_34;
  
  local_34.cbSize = 0x30;
  local_34.fMask = 1;
  GetMenuItemInfoA(*(HMENU *)(param_1 + 4),param_2,1,&local_34);
  if (param_3 == 0) {
    local_34.fState = local_34.fState & 0xfffffff7;
  }
  else {
    local_34.fState = local_34.fState | 8;
  }
  SetMenuItemInfoA(*(HMENU *)(param_1 + 4),param_2,1,&local_34);
  return;
}

