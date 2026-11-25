
void __fastcall B71180_StoreMinNonnegDelta(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (((DAT_00b71180 & 1) == 0) && (DAT_00b71180 != 0)) {
    uVar2 = 0xffffffff;
    if (((DAT_00b71180 & 1) != 0) || (uVar3 = DAT_00b71180, DAT_00b71180 == 0)) {
      uVar3 = 0;
    }
    for (; (((uVar3 & 1) == 0 && (uVar3 != 0)) &&
           (uVar1 = *(int *)(uVar3 + 0xc) - param_1, -1 < (int)uVar1)); uVar3 = *(uint *)(uVar3 + 4)
        ) {
      if (uVar1 < uVar2) {
        uVar2 = uVar1;
      }
    }
    DAT_00b711d8 = EventReg_ForwardToAdd_ReturnId(0);
  }
  return;
}

