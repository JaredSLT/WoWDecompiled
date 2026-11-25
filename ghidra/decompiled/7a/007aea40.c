
void __thiscall CParticleEmitterList_MoveMatchesToField24(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 != 0) {
    CParticleEmitter_DecRefDelete();
    uVar4 = param_1[1];
    while (uVar4 != 0) {
      iVar1 = uVar4 * 4;
      uVar4 = uVar4 - 1;
      if (*(int *)((param_1[2] - 4) + iVar1) == param_2) {
        uVar6 = param_1[9] + 1;
        if (param_1[8] < uVar6) {
          uVar2 = param_1[0xb];
          if (uVar2 == 0) {
            uVar2 = HighestBitBelow0x40_StoreField0c_CountAt0x24(uVar6);
          }
          uVar3 = AlignUpModulo_CallerCountAt0x24(uVar6,uVar2);
          CParticleEmitterPtr_SetCapacity(uVar3);
        }
        uVar6 = param_1[9];
        param_1[9] = uVar6 + 1;
        *(undefined4 *)(param_1[10] + uVar6 * 4) = *(undefined4 *)(param_1[2] + uVar4 * 4);
        *(undefined4 *)(param_1[2] + uVar4 * 4) = *(undefined4 *)((param_1[2] - 4) + param_1[1] * 4)
        ;
        uVar2 = param_1[1];
        uVar6 = uVar2 - 1;
        if ((uVar2 < uVar6) && (*param_1 < uVar6)) {
          uVar5 = param_1[3];
          if (uVar5 == 0) {
            if (uVar6 < 0x40) {
              uVar5 = uVar6;
              for (uVar2 = uVar2 - 2 & uVar6; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
                uVar5 = uVar2;
              }
              if (uVar5 == 0) {
                uVar5 = 1;
              }
            }
            else {
              param_1[3] = 0x40;
              uVar5 = 0x40;
            }
          }
          uVar2 = uVar6;
          if (uVar6 % uVar5 != 0) {
            uVar2 = (uVar5 - uVar6 % uVar5) + uVar6;
          }
          CParticleEmitterPtr_SetCapacity(uVar2);
        }
        param_1[1] = uVar6;
      }
    }
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

