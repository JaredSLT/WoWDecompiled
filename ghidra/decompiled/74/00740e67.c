
undefined4 Crt_ftell(undefined4 param_1)

{
  undefined4 uVar1;
  
  Crt_lock_file(param_1);
  uVar1 = Crt_ftell_nolock(param_1);
  CRT_unlock_file(param_1);
  return uVar1;
}

