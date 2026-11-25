
void __thiscall CSimpleTop_LinkStrataFrame(int param_1,int param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  
  puVar1 = *(uint **)(param_1 + 0xcd4 + *(int *)(param_2 + 0xc0) * 4);
  uVar2 = *(uint *)(param_2 + 0xc4);
  uVar8 = puVar1[4];
  if (uVar8 <= uVar2) {
    uVar5 = uVar2 + 1;
    if (uVar5 != puVar1[4]) {
      if (uVar5 == 0) {
        CFrameStrataNode_FreeSlots(0);
        uVar5 = 0;
        puVar1[3] = 0;
        puVar1[5] = 0;
      }
      else {
        CFrameStrataNode_SetSlotCap(uVar5);
        uVar5 = uVar2 + 1;
      }
      puVar1[4] = uVar5;
    }
    for (; uVar8 <= uVar2; uVar8 = uVar8 + 1) {
      puVar6 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x11c,s_E__build_buildWoW_ENGINE_Source__008783a4,0xa7,0);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        CFrameStrataNode_InitLink0();
        *puVar6 = 0x30c;
        CSimpleTop_InitLinkSentinel();
        CFrameStrataNode_InitLink0();
        puVar6[3] = 0x30c;
        CSimpleTop_InitLinkSentinel();
        puVar6[6] = 0;
        CharacterComponent_CallFnN(puVar6 + 7,0x30,5,CSimpleFrame_ConstructDrawLayer);
        puVar6[0x43] = 0;
        CFrameStrataNode_InitLink28();
      }
      *(undefined4 **)(uVar8 * 4 + puVar1[5]) = puVar6;
    }
  }
  if (puVar1[2] <= uVar2) {
    puVar1[2] = uVar2 + 1;
  }
  iVar3 = *(int *)(puVar1[5] + uVar2 * 4);
  if (*(int *)(iVar3 + 0x18) == 0) {
    CFrameStrataNode_InsertLink(param_2,2,0);
  }
  else {
    piVar7 = (int *)CFrameStrataSlot_LinkPlusOffset(param_2);
    if (*piVar7 != 0) {
      CFrameStrataNode_UnlinkStored();
    }
    iVar4 = *(int *)(iVar3 + 4);
    *piVar7 = iVar4;
    piVar7[1] = *(int *)(iVar4 + 4);
    *(int *)(iVar4 + 4) = param_2;
    *(int **)(iVar3 + 4) = piVar7;
  }
  if ((*(uint *)(param_2 + 0xb4) & 0x2000) == 0) {
    *(undefined4 *)(iVar3 + 0x10c) = 0xffffffff;
  }
  iVar3 = *(int *)(iVar3 + 0x10c);
  puVar1[1] = 1;
  *puVar1 = *puVar1 | (uint)(iVar3 != 0);
  CSimpleFrame_BindInputMask(param_3);
  return;
}

