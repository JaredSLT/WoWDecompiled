
void CGxDevice_ReleaseDeleteClearTwoGlobals(void)

{
  Fastcall_ReleaseAndDeleteAtZero();
  CGxDevice_VtableBcIfPtr();
  CGxDevice_VtableBcIfPtr();
  DAT_00ce9df8 = 0;
  DAT_00ce9df4 = 0;
  return;
}

