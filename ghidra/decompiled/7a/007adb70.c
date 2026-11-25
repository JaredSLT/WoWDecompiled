
void __fastcall CBaseManagedPtrVec_FreeStorage(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PAVCBaseManaged___0087d5e8,0xfffffffe,0);
  }
  return;
}

