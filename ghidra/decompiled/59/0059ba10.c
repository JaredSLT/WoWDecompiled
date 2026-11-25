
/* re-device.md: introduced as the function */

void __thiscall CGxDeviceOpenGl_SwapOrFinishThenRestore(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = param_1[0xa19];
  CGxDevice_BumpTickStoreRdtscAvg(param_2);
  (**(code **)(*param_1 + 0x14))();
  if ((char)param_1[0x9a8] < '\0') {
    wglSwapLayerBuffers((HDC)param_1[0xe7c],1);
  }
  else {
    glFinish();
  }
  if (iVar1 != 0) {
    CGxDevice_StoreTruncPairCall48();
  }
  CGxDevice_RestoreViewportAroundSlot6c(param_2);
  return;
}

