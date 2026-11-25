
undefined4 Crt_fflush_NullOrLocked(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = Crt_flushall_CountOrEof(0);
    return uVar1;
  }
  Crt_lock_file(param_1);
  uVar1 = Crt_fflush_lk_Commit40(param_1);
  CRT_unlock_file(param_1);
  return uVar1;
}

