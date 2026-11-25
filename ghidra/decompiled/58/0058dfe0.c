
void __fastcall CGxDeviceOpenGl_Dtor(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = &PTR_FUN_00809af8;
  param_1[0xea3] = &PTR_FUN_00809bf0;
  TSExplicitList_FramebufferObject_DrainAll(1);
  TSExplicitList_FramebufferObject_FreeArray();
  while ((uVar1 = param_1[0xea6], (uVar1 & 1) == 0 && (uVar1 != 0))) {
    TSExplicitList_FramebufferObject_ResolveLink(uVar1);
    TSExplicitList_FramebufferObject_UnlinkNode();
  }
  TSExplicitList_FramebufferObject_UnlinkNode();
  if (param_1[0xe8f] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xe8f],s___AVC2Vector_NTempest___0085ab48,0xfffffffe,0);
  }
  if (param_1[0xe8c] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xe8c],s___AVC2Vector_NTempest___0085ab48,0xfffffffe,0);
  }
  if (param_1[0xe89] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xe89],s___AVCImVector_NTempest___0084f09c,0xfffffffe,0);
  }
  if (param_1[0xe86] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xe86],s___AVC3Vector_NTempest___0082f230,0xfffffffe,0);
  }
  if (param_1[0xe83] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xe83],s___AVC3Vector_NTempest___0082f230,0xfffffffe,0);
  }
  CGxDevice_Dtor();
  return;
}

