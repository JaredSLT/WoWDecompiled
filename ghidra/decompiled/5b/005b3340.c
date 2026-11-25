
void __fastcall RealmInfoVec_FreeBuffer(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AUREALM_INFO___0083739c,0xfffffffe,0);
  }
  return;
}

