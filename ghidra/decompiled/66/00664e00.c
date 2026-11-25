
bool __fastcall LimbVec_TrimToBaseIsZero(uint *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1[1] != param_1[4]) {
    do {
      uVar4 = param_1[1];
      if (uVar4 == 0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)((param_1[2] - 4) + uVar4 * 4);
      }
      if (*piVar1 != 0) break;
      uVar4 = uVar4 - 1;
      if ((param_1[1] < uVar4) && (*param_1 < uVar4)) {
        uVar2 = param_1[3];
        if (uVar2 == 0) {
          uVar2 = ArrayGrow_Pow2Cap64(uVar4);
        }
        uVar3 = uVar4;
        if (uVar4 % uVar2 != 0) {
          uVar3 = (uVar2 - uVar4 % uVar2) + uVar4;
        }
        PtrVec_I_SetCapExact(uVar3);
      }
      param_1[1] = uVar4;
    } while (uVar4 != param_1[4]);
  }
  return param_1[1] == param_1[4];
}

