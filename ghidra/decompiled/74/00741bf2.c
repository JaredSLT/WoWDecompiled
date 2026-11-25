
undefined4 Crt_ungetc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  Crt_lock_file(param_2);
  uVar1 = _ungetc(param_1,param_2);
  CRT_unlock_file(param_2);
  return uVar1;
}

