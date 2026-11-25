
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void CGx_StoreTruncExtents_ce8ba0(void)

{
  int iVar1;
  
  CGxDevice_ForwardArgAt5c();
  iVar1 = TheTruncateItCalls();
  _DAT_00ce8ba0 = TheTruncateItCalls();
  _DAT_00ce8bac = _DAT_007ff9d8 / (float)iVar1;
  DAT_00ce8b98 = 0;
  _DAT_00ce8bb0 = _DAT_007ff9d8 / (float)_DAT_00ce8ba0;
  _DAT_00ce8b9c = iVar1;
  DAT_00ce8ba4 = iVar1;
  DAT_00ce8ba8 = _DAT_00ce8ba0;
  CGxDevice_Return2IfSlot58Without5c();
  thunk_CGxDevice_ReturnPtr23c();
  CGx_AllocSlotTexPow2Min8(1);
  CGx_AllocSlotTexPow2Min8(0);
  CGx_AllocSlotTexPow2Min8(0);
  CGx_AllocSlotTexPow2Min8(0);
  CGx_AllocSlotTexPow2Min8(0);
  CGx_AllocSlotTexPow2Min8(0);
  return;
}

