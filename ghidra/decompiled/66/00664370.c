
void __fastcall LimbVec_TrimCountToIndex(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = param_1[4];
  if ((param_1[1] < uVar1) && (*param_1 < uVar1)) {
    uVar2 = param_1[3];
    if (uVar2 == 0) {
      if (uVar1 < 0x40) {
        uVar2 = uVar1;
        for (uVar3 = uVar1 - 1 & uVar1; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
          uVar2 = uVar3;
        }
        if (uVar2 == 0) {
          uVar2 = 1;
        }
      }
      else {
        param_1[3] = 0x40;
        uVar2 = 0x40;
      }
    }
    uVar3 = uVar1;
    if (uVar1 % uVar2 != 0) {
      uVar3 = (uVar2 - uVar1 % uVar2) + uVar1;
    }
    PtrVec_I_SetCapExact(uVar3);
  }
  param_1[1] = uVar1;
  return;
}

