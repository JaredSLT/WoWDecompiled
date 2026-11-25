
void __thiscall CParticleEmitter2List_MoveMatchesToField34(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  DecCount4_CallV14();
  iVar3 = *(int *)(param_1 + 0x14);
  while (iVar3 != 0) {
    iVar1 = iVar3 * 4;
    iVar3 = iVar3 + -1;
    if (*(int *)(*(int *)(param_1 + 0x18) + -4 + iVar1) == param_2) {
      uVar6 = *(int *)(param_1 + 0x34) + 1;
      if (*(uint *)(param_1 + 0x30) < uVar6) {
        iVar1 = *(int *)(param_1 + 0x3c);
        if (iVar1 == 0) {
          iVar1 = HighestBitBelow0x40_StoreField0c_CountAt0x34(uVar6);
        }
        uVar2 = AlignUpModulo_CallerCountAt0x34(uVar6,iVar1);
        CParticleEmitter2Ptr_SetCapacity(uVar2);
      }
      iVar1 = *(int *)(param_1 + 0x34);
      *(int *)(param_1 + 0x34) = iVar1 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x38) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar3 * 4);
      *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar3 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x18) + -4 + *(int *)(param_1 + 0x14) * 4);
      uVar6 = *(int *)(param_1 + 0x14) - 1;
      if ((*(uint *)(param_1 + 0x14) < uVar6) && (*(uint *)(param_1 + 0x10) < uVar6)) {
        uVar4 = *(uint *)(param_1 + 0x1c);
        if (uVar4 == 0) {
          if (uVar6 < 0x40) {
            uVar4 = uVar6;
            for (uVar5 = *(int *)(param_1 + 0x14) - 2U & uVar6; uVar5 != 0;
                uVar5 = uVar5 - 1 & uVar5) {
              uVar4 = uVar5;
            }
            if (uVar4 == 0) {
              uVar4 = 1;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x1c) = 0x40;
            uVar4 = 0x40;
          }
        }
        uVar5 = uVar6;
        if (uVar6 % uVar4 != 0) {
          uVar5 = (uVar4 - uVar6 % uVar4) + uVar6;
        }
        CParticleEmitter2Ptr_SetCapacity(uVar5);
      }
      *(uint *)(param_1 + 0x14) = uVar6;
    }
  }
  return;
}

