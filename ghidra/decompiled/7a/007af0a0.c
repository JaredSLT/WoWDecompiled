
void __thiscall CRibbonEmitterList_MoveFirstMatchToField14(uint *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  CRibbonEmitter_DecRefDelete();
  uVar6 = param_1[1];
  if (uVar6 != 0) {
    iVar2 = param_1[2] + uVar6 * 4;
    while( true ) {
      piVar1 = (int *)(iVar2 + -4);
      iVar2 = iVar2 + -4;
      uVar6 = uVar6 - 1;
      if (*piVar1 == param_2) break;
      if (uVar6 == 0) {
        return;
      }
    }
    uVar5 = param_1[5] + 1;
    if (param_1[4] < uVar5) {
      uVar3 = param_1[7];
      if (uVar3 == 0) {
        uVar3 = HighestBitBelow0x40_StoreField0c_CountAt0x14(uVar5);
      }
      uVar4 = AlignUpModulo_CallerCountAt0x14(uVar5,uVar3);
      CRibbonEmitterPtr_SetCapacity(uVar4);
    }
    uVar5 = param_1[5];
    param_1[5] = uVar5 + 1;
    *(undefined4 *)(param_1[6] + uVar5 * 4) = *(undefined4 *)(param_1[2] + uVar6 * 4);
    *(undefined4 *)(param_1[2] + uVar6 * 4) = *(undefined4 *)((param_1[2] - 4) + param_1[1] * 4);
    uVar5 = param_1[1];
    uVar6 = uVar5 - 1;
    if ((uVar5 < uVar6) && (*param_1 < uVar6)) {
      uVar3 = param_1[3];
      if (uVar3 == 0) {
        if (uVar6 < 0x40) {
          uVar3 = uVar6;
          for (uVar5 = uVar5 - 2 & uVar6; uVar5 != 0; uVar5 = uVar5 - 1 & uVar5) {
            uVar3 = uVar5;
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
      uVar5 = uVar6;
      if (uVar6 % uVar3 != 0) {
        uVar5 = (uVar3 - uVar6 % uVar3) + uVar6;
      }
      CRibbonEmitterPtr_SetCapacity(uVar5);
    }
    param_1[1] = uVar6;
  }
  return;
}

