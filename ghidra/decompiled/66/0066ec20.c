
uint __fastcall Sbox256_IdentityThenSwapByKeyLen(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    uVar2 = 0;
    do {
      *(char *)(uVar2 + param_3) = (char)uVar2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x100);
    uVar2 = 0;
    *(undefined1 *)(param_3 + 0x100) = 0;
    *(undefined1 *)(param_3 + 0x101) = 0;
    uVar3 = 0;
    do {
      SwapTwoBytes();
      uVar1 = (uVar2 & 0xff) + 1;
      uVar2 = uVar1 % param_2;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    return uVar1 / param_2;
  }
  uVar2 = SErr_SetCachedError(0x57);
  return uVar2;
}

