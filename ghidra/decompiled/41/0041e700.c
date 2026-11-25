
void FrameScript_CopyBackdropOrEmpty(undefined1 *param_1,short param_2)

{
  int iVar1;
  
  iVar1 = FrameScript_BackdropDword1c();
  if (iVar1 == 0) {
    *param_1 = 0;
    return;
  }
  SStr_CopyCapped(param_1,iVar1,(int)param_2);
  return;
}

