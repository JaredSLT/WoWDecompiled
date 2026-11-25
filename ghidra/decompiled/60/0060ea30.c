
void __fastcall Unit_C_StandAnimUnlessDeath(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = Unit_C_CurrentAnimIdOrMinus1();
  iVar2 = Unit_C_IsDeathAnim(uVar1);
  if (iVar2 == 0) {
    Unit_C_PlayAnimIdOrStorePending((-((*(uint *)(*(int *)(param_1 + 0x118) + 0x40) & 0x200000) != 0) & 0x82U) + 1);
  }
  return;
}

