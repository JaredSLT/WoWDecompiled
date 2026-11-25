
void __fastcall FileFieldC_SeekSet_ThenWriteSize1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  Crt_fseek(uVar1,param_2,0);
  Crt_fread(param_3,1,param_4,uVar1);
  return;
}

