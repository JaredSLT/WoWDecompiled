
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void CGx_SyncViewportAfterTrunc_ce8ba4(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  CGxDevice_Vtable9cIfIndexLe9();
  if ((((*(int *)(DAT_00ce8a04 + 0x28) != 0) && (*(int *)(DAT_00c7f360 + 0x28) != 0)) &&
      (DAT_00ce8bb4 != (int *)0x0)) && (cVar1 = (**(code **)(*DAT_00ce8bb4 + 4))(), cVar1 != '\0'))
  {
    CGxDevice_Vtable9cIfIndexLe9();
    CGxDevice_ForwardArgAt5c();
    iVar2 = TheTruncateItCalls();
    iVar3 = TheTruncateItCalls();
    if ((iVar2 != DAT_00ce8ba4) || (iVar3 != DAT_00ce8ba8)) {
      CGx_StoreTruncExtents_ce8ba0();
    }
    if (*(int *)(DAT_00ce89fc + 0x28) == 1) {
      CGxDevice_CallVfunc54(0);
      CGxDevice_CopyField324_ReturnArg();
      PortraitButton_ForwardAt64(0);
      CGxDevice_ForwardArgAt6c();
      PortraitButton_ForwardAt64(local_10);
      local_8 = 0.0 / (float)DAT_00ce8b64;
      if (_DAT_007ff9d8 <= local_8) {
        local_8 = 1.0;
      }
      local_c = 0.0 / (float)DAT_00ce8b60;
      if (_DAT_007ff9d8 <= local_c) {
        local_c = 1.0;
      }
      CGxDevice_StoreViewportIfChangedClamped(0,local_c,0,local_8,0,0x3f800000);
      return;
    }
    local_14 = 1.0;
    local_10 = 1.0;
    if ((float)DAT_00ce8b68 < 0.0) {
      local_14 = (float)DAT_00ce8b68 / 0.0;
    }
    if ((float)DAT_00ce8b6c < 0.0) {
      local_10 = (float)DAT_00ce8b6c / 0.0;
    }
    CGxDevice_StoreViewportIfChangedClamped(0,local_14,0,local_10,0,0x3f800000);
  }
  return;
}

