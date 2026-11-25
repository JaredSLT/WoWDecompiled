
void __thiscall Sbm_StorePageMask2ThenRange(int param_1,UINT param_2)

{
  SCROLLINFO local_20;
  
  *(UINT *)(param_1 + 0x34) = param_2;
  local_20.nPage = param_2;
  local_20.cbSize = 0x1c;
  local_20.fMask = 2;
  SetScrollInfo(*(HWND *)(param_1 + 0x14),2,&local_20,1);
  Sbm_SetRangeRedrawAndScrollInfo();
  return;
}

