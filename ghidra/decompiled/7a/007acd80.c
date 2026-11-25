
int __thiscall HCAMERA_DeletingDtor(int param_1,byte param_2)

{
  HCAMERA_ResetVtableAndUnlink();
  *(undefined ***)(param_1 + 0x120) = &PTR_FUN_0081d7f0;
  CBaseManagedPtr_UnlinkSelf();
  *(undefined ***)(param_1 + 0xf8) = &PTR_FUN_0081d7f0;
  CBaseManagedPtr_UnlinkSelf();
  *(undefined ***)(param_1 + 0xd0) = &PTR_FUN_0081d7f0;
  CBaseManagedPtr_UnlinkSelf();
  *(undefined ***)(param_1 + 0xb0) = &PTR_FUN_0081d7f0;
  CBaseManagedPtr_UnlinkSelf();
  *(undefined ***)(param_1 + 0x90) = &PTR_FUN_0081d7f0;
  CBaseManagedPtr_UnlinkSelf();
  *(undefined ***)(param_1 + 0x70) = &PTR_FUN_0081d7f0;
  CBaseManagedPtr_UnlinkSelf();
  HCAMERA_ResetVtableAndUnlink();
  HCAMERA_ResetVtableAndUnlink();
  CBaseManagedPtrVec_Destroy();
  if (((param_2 & 1) != 0) && (param_1 != 0)) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

