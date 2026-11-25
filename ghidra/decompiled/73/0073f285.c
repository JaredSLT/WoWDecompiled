
undefined4 Crt_fclose(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if ((*(byte *)(param_1 + 0xc) & 0x40) == 0) {
    Crt_lock_file(param_1);
    uVar1 = __fclose_lk(param_1);
    CRT_unlock_file(param_1);
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return uVar1;
}

