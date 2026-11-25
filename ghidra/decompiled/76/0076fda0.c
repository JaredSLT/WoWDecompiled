
void Desaturate_bls(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_00878ce8 + uVar1) != 0) {
      CGxDevice_LoadShaderFlag1(*(int *)((int)&DAT_00878ce8 + uVar1));
    }
    uVar1 = uVar1 + 4;
  } while (uVar1 < 8);
  return;
}

