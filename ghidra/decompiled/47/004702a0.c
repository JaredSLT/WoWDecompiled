
void __fastcall CharCreate_RandomRaceAndFeatures(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = GlobalCRandom_MulHiOrZero();
  param_1[1] = uVar1;
  iVar2 = GlobalCRandom_MulHiOrZero();
  *param_1 = *(undefined4 *)(DAT_00b42060 + iVar2 * 4);
  CharComponent_StoreFiveCRandoms();
  return;
}

