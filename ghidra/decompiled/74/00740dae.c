
undefined4 Crt_fseek(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  Crt_lock_file(param_1);
  uVar1 = Crt_fseek_nolock(param_1,param_2,param_3);
  CRT_unlock_file(param_1);
  return uVar1;
}

