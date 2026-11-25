
void __fastcall LimbVec_SetOneAtIndex(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar5 = param_1[4] + 1;
  if ((param_1[1] < uVar5) && (*param_1 < uVar5)) {
    uVar1 = param_1[3];
    if (uVar1 == 0) {
      if (uVar5 < 0x40) {
        uVar1 = uVar5;
        for (uVar3 = param_1[4] & uVar5; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
          uVar1 = uVar3;
        }
        if (uVar1 == 0) {
          uVar1 = 1;
        }
      }
      else {
        param_1[3] = 0x40;
        uVar1 = 0x40;
      }
    }
    uVar2 = ArrayGrow_AlignUp(uVar5,uVar1);
    PtrVec_I_SetCapExact(uVar2);
  }
  uVar1 = param_1[4];
  param_1[1] = uVar5;
  if (uVar5 <= uVar1) {
    uVar5 = uVar1 + 1;
    if (*param_1 < uVar5) {
      uVar3 = param_1[3];
      if (uVar3 == 0) {
        uVar3 = ArrayGrow_Pow2Cap64(uVar5);
      }
      uVar2 = ArrayGrow_AlignUp(uVar5,uVar3);
      PtrVec_I_SetCapExact(uVar2);
    }
    puVar6 = (undefined4 *)(param_1[2] + param_1[1] * 4);
    for (uVar1 = (uVar1 - param_1[1]) * 4 + 4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    param_1[1] = uVar5;
  }
  *(undefined4 *)(param_1[2] + param_1[4] * 4) = 1;
  return;
}

