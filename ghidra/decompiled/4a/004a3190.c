
void __thiscall ChatColorInfo_Grow(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  uVar5 = param_2 + param_1[1];
  if (*param_1 < uVar5) {
    if (param_3 != 0) {
      uVar3 = param_1[3];
      if (uVar3 == 0) {
        if (uVar5 < 8) {
          uVar3 = uVar5;
          for (uVar1 = uVar5 - 1 & uVar5; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
            uVar3 = uVar1;
          }
          if (uVar3 == 0) {
            uVar3 = 1;
          }
        }
        else {
          param_1[3] = 8;
          uVar3 = 8;
        }
      }
      if (uVar5 % uVar3 != 0) {
        uVar5 = (uVar3 - uVar5 % uVar3) + uVar5;
      }
    }
    uVar3 = param_1[2];
    *param_1 = uVar5;
    uVar1 = SMem3_ReallocCopyZeroTail(uVar3,uVar5 * 0x43,s___AUChatColorInfo___00844244,0xfffffffe,0x10);
    param_1[2] = uVar1;
    if (uVar1 == 0) {
      uVar1 = SMem3_AllocThenZeroIfFlag8(uVar5 * 0x43,s___AUChatColorInfo___00844244,0xfffffffe,0);
      param_1[2] = uVar1;
      if (uVar3 != 0) {
        if (param_1[1] <= uVar5) {
          uVar5 = param_1[1];
        }
        if (uVar5 != 0) {
          iVar2 = 0;
          do {
            if ((undefined4 *)(param_1[2] + iVar2) != (undefined4 *)0x0) {
              puVar6 = (undefined4 *)(iVar2 + uVar3);
              puVar7 = (undefined4 *)(param_1[2] + iVar2);
              for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar7 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar7 = puVar7 + 1;
              }
              *(undefined2 *)puVar7 = *(undefined2 *)puVar6;
              *(undefined1 *)((int)puVar7 + 2) = *(undefined1 *)((int)puVar6 + 2);
            }
            iVar2 = iVar2 + 0x43;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        SMem3_FreeLockedAlways1(uVar3,s___AUChatColorInfo___00844244,0xfffffffe,0);
      }
    }
  }
  return;
}

