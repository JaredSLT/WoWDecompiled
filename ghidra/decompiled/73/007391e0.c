
void Bz2_bzclose(undefined4 *param_1)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = param_1;
  ppuVar1 = (undefined **)*param_1;
  if (*(char *)(param_1 + 0x4e4) == '\0') {
    zlib_stream(&param_1,param_1);
  }
  else {
    iVar3 = 0;
    BZ2_bzWriteClose64(&param_1,param_1,0,0,0);
    if (iVar3 != 0) {
      BZ2_bzWriteClose64(0,puVar2,1,0,0);
    }
  }
  if ((ppuVar1 != &PTR_DAT_00875f38) && (ppuVar1 != (undefined **)&DAT_00875f58)) {
    Crt_fclose(ppuVar1);
  }
  return;
}

