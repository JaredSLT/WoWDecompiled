
undefined4 __fastcall Unit_C_Return1IfNotCastOrRangedAnim(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (((((*(byte *)(param_1 + 0x9e8) & 0x30) != 0) || ((*(uint *)(param_1 + 0xd58) & 0x1800) != 0))
      && ((*(int *)(param_1 + 0xa4c) == 0 ||
          ((uVar1 = *(uint *)(*(int *)(param_1 + 0xa4c) + 0x18), (uVar1 & 4) != 0 ||
           ((uVar1 & 0x200) == 0)))))) && ((*(uint *)(param_1 + 0x9e8) & 0x40200800) == 0)) {
    Unit_C_CurrentAnimIdOrMinus1();
    iVar2 = Unit_C_IsEmoteAnim();
    if (iVar2 == 0) {
      iVar2 = Unit_C_IsSpellCastAnim();
      if (iVar2 == 0) {
        iVar2 = Unit_C_IsThrownAnim();
        if (iVar2 == 0) {
          iVar2 = Unit_C_IsBowAnim();
          if (iVar2 == 0) {
            iVar2 = Unit_C_IsRifleAnim();
            if ((iVar2 == 0) && ((*(byte *)(param_1 + 0xd58) & 0xc) == 0)) {
              return 1;
            }
          }
        }
      }
    }
    return 0;
  }
  return 0;
}

