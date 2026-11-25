
void __fastcall CSimpleFrameScript_AddFrameToAllEvents(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iStack_c;
  uint uStack_8;
  
  uVar2 = DAT_00ceef64;
  uStack_8 = 0;
  if (DAT_00ceef64 != 0) {
    iStack_c = 0;
    iVar4 = DAT_00ceef68;
    do {
      uVar3 = *(uint *)(iStack_c + 0xc + iVar4);
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        uVar3 = 0;
      }
      for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(uVar3 + 4)) {
        if (*(int *)(uVar3 + 8) == param_1) goto LAB_007024c7;
      }
      iVar4 = EVENTLISTENERNODE_Insert(2,0,0);
      *(int *)(iVar4 + 8) = param_1;
      uVar3 = *(uint *)(param_1 + 0x18) + 1;
      if (*(uint *)(param_1 + 0x14) < uVar3) {
        uVar5 = *(uint *)(param_1 + 0x20);
        if (uVar5 == 0) {
          if (uVar3 < 0x40) {
            uVar5 = uVar3;
            for (uVar1 = *(uint *)(param_1 + 0x18) & uVar3; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
              uVar5 = uVar1;
            }
            if (uVar5 == 0) {
              uVar5 = 1;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x20) = 0x40;
            uVar5 = 0x40;
          }
        }
        if (uVar3 % uVar5 != 0) {
          uVar3 = (uVar5 - uVar3 % uVar5) + uVar3;
        }
        PtrVec_I_SetCapExact(uVar3);
      }
      iVar4 = *(int *)(param_1 + 0x18);
      *(int *)(param_1 + 0x18) = iVar4 + 1;
      *(uint *)(*(int *)(param_1 + 0x1c) + iVar4 * 4) = uStack_8;
      iVar4 = DAT_00ceef68;
LAB_007024c7:
      uStack_8 = uStack_8 + 1;
      iStack_c = iStack_c + 0x10;
    } while (uStack_8 < uVar2);
  }
  return;
}

