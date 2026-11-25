
void __fastcall LimbVec_TrimHighZerosToBase(uint *param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1[1] != param_1[4]) {
    do {
      uVar4 = param_1[1];
      if (uVar4 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)((param_1[2] - 4) + uVar4 * 4);
      }
      if (*piVar2 != 0) {
        return;
      }
      uVar1 = uVar4 - 1;
      if ((param_1[1] < uVar1) && (*param_1 < uVar1)) {
        uVar3 = param_1[3];
        if (uVar3 == 0) {
          if (uVar1 < 0x40) {
            uVar3 = uVar1;
            for (uVar4 = uVar4 - 2 & uVar1; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
              uVar3 = uVar4;
            }
            if (uVar3 == 0) {
              uVar3 = 1;
            }
          }
          else {
            param_1[3] = 0x40;
            uVar3 = 0x40;
          }
        }
        uVar4 = uVar1;
        if (uVar1 % uVar3 != 0) {
          uVar4 = (uVar3 - uVar1 % uVar3) + uVar1;
        }
        PtrVec_I_SetCapExact(uVar4);
      }
      param_1[1] = uVar1;
    } while (uVar1 != param_1[4]);
  }
  return;
}

