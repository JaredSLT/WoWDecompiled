
void CGxDevice_ReleaseGlobalsAndDropMirror(void)

{
  if (DAT_00c4dafc != 0) {
    CGxDevice_VtableBcIfPtr();
  }
  DAT_00c4dafc = 0;
  if (DAT_00c4dac4 != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  DAT_00c4dac4 = 0;
  CMirrorHandler_DropMatch_Second(Object_C_StoreTimedField,0);
  return;
}

