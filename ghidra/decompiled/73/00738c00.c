
uint __fastcall BZ2_myfeof_fgetc_ungetc(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = Crt_fgetc(param_1);
  if (iVar1 == -1) {
    return 0xffffff01;
  }
  uVar2 = Crt_ungetc(iVar1,param_1);
  return uVar2 & 0xffffff00;
}

