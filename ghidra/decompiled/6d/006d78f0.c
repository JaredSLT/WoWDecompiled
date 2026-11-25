
void __fastcall Call_ClipDraw_WhenReady_Flag86f5b4(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = CM2Model_RequireTexturesAndChildren(0,0);
    if ((iVar1 != 0) && (DAT_0086f5b4 == 1)) {
      Draw_PaddedCameraClip_M2_White_2f0122();
      return;
    }
  }
  return;
}

