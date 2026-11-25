
void __fastcall CGxDeviceD3d_Destroy(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00809ef8;
  if (param_1[0xe7a] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xe7a],s___AUGxVertexDecl_CGxDeviceD3d___0085b0e0,0xfffffffe,0);
  }
  CGxDevice_Dtor();
  return;
}

