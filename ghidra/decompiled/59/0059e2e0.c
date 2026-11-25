
void CGxDeviceOpenGl_ApplyFourNvTexStages(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    CGxDeviceOpenGl_ApplyCachedState(2,uVar1,0);
    NvTexShader_ApplyStageCullAndPrev(uVar1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  return;
}

