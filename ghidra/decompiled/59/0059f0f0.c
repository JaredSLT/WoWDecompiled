
void __thiscall CGxDeviceOpenGl_BindGlTextureCache3a88(int param_1,int param_2,int param_3)

{
  if (param_3 == DAT_00809a70) {
    CGxDeviceOpenGl_ApplyCachedState(2,0,0);
    EGxRenderState_AppendIndexStoreNot(0x17);
  }
  glBindTexture(*(undefined4 *)(&DAT_00809ab8 + *(int *)(param_2 + 0x30) * 4),
                *(undefined4 *)(param_2 + 0x48));
  *(undefined4 *)(param_1 + 0x3a88) = *(undefined4 *)(param_2 + 0x48);
  return;
}

