
void GxScene_PresentThenStoreFullViewport(void)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(int *)(DAT_00ce8a04 + 0x28) != 0) && (*(int *)(DAT_00c7f360 + 0x28) != 0)) &&
     (DAT_00ce8bb4 != (int *)0x0)) {
    cVar1 = (**(code **)(*DAT_00ce8bb4 + 4))();
    if (cVar1 != '\0') {
      if (*(int *)(DAT_00ce89fc + 0x28) == 1) {
        CGxDevice_CallVfunc54(0);
      }
      else {
        local_c = 0;
        local_8 = 0;
        CGxDevice_CallVfuncC0OrErr57(&local_c,&DAT_00ce8b68,0,0);
      }
      (**(code **)(*DAT_00ce8bb4 + 8))();
      CGxDevice_StoreViewportIfChangedClamped(0,0x3f800000,0,0x3f800000,0,0x3f800000);
    }
  }
  return;
}

