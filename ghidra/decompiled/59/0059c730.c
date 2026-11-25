
void __fastcall CGxDeviceOpenGl_ApplyViewportDepthScissor(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  CGxDevice_ReturnPtr1ec();
  iVar1 = TheTruncateItCalls();
  iVar2 = TheTruncateItCalls();
  iVar3 = TheTruncateItCalls();
  iVar4 = TheTruncateItCalls();
  glViewport(iVar1,iVar2,iVar3 - iVar1,iVar4 - iVar2);
  glDepthRange((double)*(float *)(param_1 + 0xf48),(double)*(float *)(param_1 + 0xf4c));
  glScissor(iVar1,iVar2,iVar3 - iVar1,iVar4 - iVar2);
  *(undefined4 *)(param_1 + 0xf34) = 0;
  return;
}

