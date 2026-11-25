
int FirstZeroDwordStride24_From_DAT_00bdf03c(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  do {
    if (*(int *)((int)&DAT_00bdf03c + uVar2) == 0) {
      return iVar1;
    }
    uVar2 = uVar2 + 0x24;
    iVar1 = iVar1 + 1;
  } while (uVar2 < 0xd8);
  return iVar1;
}

