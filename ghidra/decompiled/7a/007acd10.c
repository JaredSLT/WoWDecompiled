
undefined4 * __thiscall CBaseManagedPtrVec_DeletingDtor(undefined4 *param_1,byte param_2)

{
  uint uVar1;
  
  while ((uVar1 = param_1[7], (uVar1 & 1) == 0 && (uVar1 != 0))) {
    CBaseManagedPtrVec_PtrOrSlot(uVar1);
    CBaseManagedPtr_UnlinkSelf();
  }
  CBaseManagedPtr_UnlinkSelf();
  if (param_1[4] != 0) {
    SMem3_FreeLockedAlways1(param_1[4],s__PAVCBaseManaged___0087d5e8,0xfffffffe,0);
  }
  *param_1 = &PTR_FUN_0080257c;
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

