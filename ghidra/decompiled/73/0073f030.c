
undefined4 Crt_ctime(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Crt_localtime(param_1);
  if (iVar1 != 0) {
    uVar2 = crt_asctime(iVar1);
    return uVar2;
  }
  return 0;
}

