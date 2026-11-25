
void Crt_DosMapErr(uint param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (uint *)Crt_DosErrnoPtr();
  iVar3 = 0;
  *puVar1 = param_1;
  puVar1 = &DAT_00831960;
  do {
    if (param_1 == *puVar1) {
      puVar2 = (undefined4 *)Crt_ErrnoPtr();
      *puVar2 = *(undefined4 *)(iVar3 * 8 + 0x831964);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + 1;
  } while ((int)puVar1 < 0x831ac8);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    puVar2 = (undefined4 *)Crt_ErrnoPtr();
    *puVar2 = 0xd;
    return;
  }
  if ((0xbb < param_1) && (param_1 < 0xcb)) {
    puVar2 = (undefined4 *)Crt_ErrnoPtr();
    *puVar2 = 8;
    return;
  }
  puVar2 = (undefined4 *)Crt_ErrnoPtr();
  *puVar2 = 0x16;
  return;
}

