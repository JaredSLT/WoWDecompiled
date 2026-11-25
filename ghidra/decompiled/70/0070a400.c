
undefined4 __thiscall
M2Scene_PushCallbackPos(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 *param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  if (0xffff < *(uint *)(param_1 + 0x80)) {
    return 0;
  }
  uVar8 = *(uint *)(param_1 + 0x80) + 1;
  if (*(uint *)(param_1 + 0x7c) < uVar8) {
    uVar5 = *(uint *)(param_1 + 0x88);
    if (uVar5 == 0) {
      if (uVar8 < 8) {
        uVar5 = uVar8;
        for (uVar2 = *(uint *)(param_1 + 0x80) & uVar8; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
          uVar5 = uVar2;
        }
        if (uVar5 == 0) {
          uVar5 = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x88) = 8;
        uVar5 = 8;
      }
    }
    if (uVar8 % uVar5 != 0) {
      uVar8 = (uVar5 - uVar8 % uVar5) + uVar8;
    }
    iVar1 = *(int *)(param_1 + 0x84);
    *(uint *)(param_1 + 0x7c) = uVar8;
    iVar3 = SMem3_ReallocCopyZeroTail(iVar1,uVar8 * 0x30,s___AUM2SceneCallback___008731bc,0xfffffffe,0x10);
    *(int *)(param_1 + 0x84) = iVar3;
    if (iVar3 == 0) {
      uVar4 = SMem3_AllocThenZeroIfFlag8(uVar8 * 0x30,s___AUM2SceneCallback___008731bc,0xfffffffe,0);
      *(undefined4 *)(param_1 + 0x84) = uVar4;
      if (iVar1 != 0) {
        if (*(uint *)(param_1 + 0x80) <= uVar8) {
          uVar8 = *(uint *)(param_1 + 0x80);
        }
        if (uVar8 != 0) {
          iVar3 = 0;
          do {
            puVar9 = (undefined4 *)(*(int *)(param_1 + 0x84) + iVar3);
            if (puVar9 != (undefined4 *)0x0) {
              puVar7 = (undefined4 *)(iVar3 + iVar1);
              for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
                *puVar9 = *puVar7;
                puVar7 = puVar7 + 1;
                puVar9 = puVar9 + 1;
              }
            }
            iVar3 = iVar3 + 0x30;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
        SMem3_FreeLockedAlways1(iVar1,s___AUM2SceneCallback___008731bc,0xfffffffe,0);
      }
    }
  }
  puVar9 = (undefined4 *)(*(int *)(param_1 + 0x80) * 0x30 + *(int *)(param_1 + 0x84));
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  if (puVar9 == (undefined4 *)0x0) {
    return 0;
  }
  puVar9[3] = param_4;
  puVar9[4] = param_5;
  puVar9[5] = param_6;
  puVar9[1] = param_2;
  *puVar9 = 1;
  puVar9[2] = param_3;
  puVar9[6] = *param_7;
  puVar9[7] = param_7[1];
  puVar9[8] = param_7[2];
  puVar9[9] = param_8;
  puVar9[10] = param_9;
  puVar9[0xb] = param_10;
  if (param_3 != 0) {
    CModelRecord_IncRef();
  }
  return 1;
}

