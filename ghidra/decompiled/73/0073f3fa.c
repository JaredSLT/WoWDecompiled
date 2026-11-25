
undefined4 Crt_fprintf(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  Crt_lock_file(param_1);
  uVar1 = CRT_stbuf(param_1);
  uVar2 = CRT_output_null(param_1,param_2,&stack0x0000000c);
  Crt_Freebuf_ClearFlag10(uVar1,param_1);
  CRT_unlock_file(param_1);
  return uVar2;
}

