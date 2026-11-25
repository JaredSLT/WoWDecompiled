
void __thiscall RibbonEmitterOwner_UpdateAndCull(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  for (iVar4 = *(int *)(param_1 + 4); iVar4 != 0; iVar4 = iVar4 + -1) {
    M2Emitter_Run7e60UnlessBit8_ThenClearBit8(param_2,param_3,1);
  }
  iVar4 = *(int *)(param_1 + 0x14);
  while (iVar4 != 0) {
    iVar4 = iVar4 + -1;
    M2Emitter_Run7e60UnlessBit8_ThenClearBit8(param_2,param_3,1);
    iVar1 = Return_Field18_Equals_Field14();
    if (iVar1 != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar4 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x18) + -4 + *(int *)(param_1 + 0x14) * 4);
      uVar5 = *(int *)(param_1 + 0x14) - 1;
      if ((*(uint *)(param_1 + 0x14) < uVar5) && (*(uint *)(param_1 + 0x10) < uVar5)) {
        uVar2 = *(uint *)(param_1 + 0x1c);
        if (uVar2 == 0) {
          if (uVar5 < 0x40) {
            uVar2 = uVar5;
            for (uVar3 = *(int *)(param_1 + 0x14) - 2U & uVar5; uVar3 != 0;
                uVar3 = uVar3 - 1 & uVar3) {
              uVar2 = uVar3;
            }
            if (uVar2 == 0) {
              uVar2 = 1;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x1c) = 0x40;
            uVar2 = 0x40;
          }
        }
        uVar3 = uVar5;
        if (uVar5 % uVar2 != 0) {
          uVar3 = (uVar2 - uVar5 % uVar2) + uVar5;
        }
        CRibbonEmitterPtr_SetCapacity(uVar3);
      }
      *(uint *)(param_1 + 0x14) = uVar5;
      CRibbonEmitter_DecRefDelete();
    }
  }
  return;
}

