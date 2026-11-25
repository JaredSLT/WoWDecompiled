
undefined4 Crt_fwrite(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  Crt_lock_file(param_4);
  uVar1 = Crt_fwrite_nolock(param_1,param_2,param_3,param_4);
  CRT_unlock_file(param_4);
  return uVar1;
}

