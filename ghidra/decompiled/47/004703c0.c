
void __fastcall CharComponent_StoreFiveCRandoms(int param_1)

{
  undefined4 uVar1;
  
  B4231cSlot_ReturnDwordAtPtrPlus4();
  uVar1 = GlobalCRandom_MulHiOrZero();
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  B4231cSlot_ReturnField18IfPtr1c();
  uVar1 = GlobalCRandom_MulHiOrZero();
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  B4231cSlot_ReturnStrideCElemOrZero(uVar1);
  uVar1 = GlobalCRandom_MulHiOrZero();
  *(undefined4 *)(param_1 + 8) = uVar1;
  CharComponent_RaceIdIndexer();
  uVar1 = GlobalCRandom_MulHiOrZero();
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  B4231cSlot_ReturnField8IfFieldC();
  uVar1 = GlobalCRandom_MulHiOrZero();
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}

