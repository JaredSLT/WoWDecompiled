
void __fastcall Mists_Destroy(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0081002c;
  Fastcall_ReleaseAndDeleteAtZero();
  if (param_1[0x13] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x13],s___AUMist_Mists___0086856c,0xfffffffe,0);
  }
  return;
}

