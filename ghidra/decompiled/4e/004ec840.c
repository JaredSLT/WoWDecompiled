
void __fastcall IfArg1_UnitViewport_ThenOrtho_bc830c(int param_1)

{
  uint uVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  if (param_1 == 1) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    thunk_CGxDevice_ReadViewportFloats(&local_20,&local_14,&local_1c,&local_10);
    CGxDevice_CallVfunc54(0);
    CGxDevice_StoreViewportIfChangedClamped(0,0x3f800000,0,0x3f800000,0,0x3f800000);
    CGxDevice_CopyField324_ReturnArg();
    if (DAT_00bdcbb8 == 0) {
      uVar1 = 0xff;
    }
    else {
      uVar1 = (uint)*(byte *)(DAT_00bdcbb8 + 200);
    }
    PortraitButton_ForwardAt64(uVar1 << 0x18);
    CGxDevice_ForwardArgAt6c();
    PortraitButton_ForwardAt64(local_8);
    local_c = uVar1 << 0x18 | 0xffffff;
    CGx_Ortho_bc830c_PushPoint_bc8368();
    CGxDevice_CallVfunc54(0);
    CGxDevice_StoreViewportIfChangedClamped(0,local_18,local_20,local_14,local_1c,local_10);
  }
  return;
}

