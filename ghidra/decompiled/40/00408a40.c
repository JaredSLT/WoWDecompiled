
undefined4 * __thiscall HTagPtrVec_PushStoredDword(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_1[1] + 1;
  if (*param_1 < uVar4) {
    uVar3 = param_1[3];
    if (uVar3 == 0) {
      if (uVar4 < 0x40) {
        uVar3 = uVar4;
        for (uVar1 = param_1[1] & uVar4; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
          uVar3 = uVar1;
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
    if (uVar4 % uVar3 != 0) {
      uVar4 = (uVar3 - uVar4 % uVar3) + uVar4;
    }
    uVar3 = param_1[2];
    *param_1 = uVar4;
    uVar1 = SMem3_ReallocCopyZeroTail(uVar3,uVar4 * 4,s__H_0082f25c,0xfffffffe,0x10);
    param_1[2] = uVar1;
    if (uVar1 == 0) {
      uVar1 = SMem3_AllocThenZeroIfFlag8(uVar4 * 4,s__H_0082f25c,0xfffffffe,0);
      param_1[2] = uVar1;
      if (uVar3 != 0) {
        if (param_1[1] <= uVar4) {
          uVar4 = param_1[1];
        }
        uVar1 = 0;
        if (uVar4 != 0) {
          do {
            puVar2 = (undefined4 *)(param_1[2] + uVar1 * 4);
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = *(undefined4 *)(uVar1 * 4 + uVar3);
            }
            uVar1 = uVar1 + 1;
          } while (uVar1 < uVar4);
        }
        SMem3_FreeLockedAlways1(uVar3,s__H_0082f25c,0xfffffffe,0);
      }
    }
  }
  puVar2 = (undefined4 *)(param_1[2] + param_1[1] * 4);
  param_1[1] = param_1[1] + 1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    return puVar2;
  }
  return (undefined4 *)0x0;
}

