
void __thiscall ChatChannel_SetCapacity(uint *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar3 = param_2;
  uVar1 = param_1[2];
  if (param_2 < param_1[1]) {
    do {
      PENDINGUSERLIST_FreeChain();
      PENDINGUSERLIST_UnlinkAll();
      param_2 = param_2 + 1;
    } while (param_2 < param_1[1]);
  }
  *param_1 = uVar3;
  uVar4 = SMem3_ReallocCopyZeroTail(uVar1,uVar3 * 0xa0,s___AUChatChannel___00844208,0xfffffffe,0x10);
  param_1[2] = uVar4;
  if (uVar4 == 0) {
    uVar4 = SMem3_AllocThenZeroIfFlag8(uVar3 * 0xa0,s___AUChatChannel___00844208,0xfffffffe,0);
    param_1[2] = uVar4;
    if (uVar1 != 0) {
      param_2 = param_1[1];
      if (uVar3 < param_1[1]) {
        param_2 = uVar3;
      }
      if (param_2 != 0) {
        puVar7 = (undefined4 *)(uVar1 + 4);
        do {
          puVar5 = (undefined4 *)((int)puVar7 + param_1[2] + (-4 - uVar1));
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = puVar7[-1];
            puVar8 = puVar7;
            puVar9 = puVar5;
            for (iVar6 = 0x20; puVar9 = puVar9 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar9 = *puVar8;
              puVar8 = puVar8 + 1;
            }
            puVar5[0x22] = 0;
            puVar5[0x23] = 0;
            uVar2 = puVar7[0x20];
            puVar9 = puVar5 + 0x22;
            *puVar9 = puVar9;
            puVar5[0x21] = uVar2;
            puVar5[0x23] = (uint)puVar9 | 1;
            *(undefined1 *)(puVar5 + 0x24) = *(undefined1 *)(puVar7 + 0x23);
            puVar5[0x25] = puVar7[0x24];
            puVar5[0x26] = puVar7[0x25];
            puVar5[0x27] = puVar7[0x26];
          }
          while ((uVar3 = puVar7[0x22], (uVar3 & 1) == 0 && (uVar3 != 0))) {
            ListNode_UnlinkOptionalDelete(0);
            SMem3_FreeLockedAlways1(uVar3,s___AUPENDINGUSERLIST___00844224,0xfffffffe,0);
          }
          PENDINGUSERLIST_UnlinkAll();
          puVar7 = puVar7 + 0x28;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
      SMem3_FreeLockedAlways1(uVar1,s___AUChatChannel___00844208,0xfffffffe,0);
    }
  }
  return;
}

