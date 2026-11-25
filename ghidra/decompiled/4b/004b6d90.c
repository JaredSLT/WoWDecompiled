
void __fastcall UIBindings_Destruct(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int local_c;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  while ((uVar6 = *(uint *)(param_1 + 0x14), (uVar6 & 1) == 0 && (uVar6 != 0))) {
    TSExplicitList_KEYCOMMAND_LinkOrSentinel(uVar6);
    KEYCOMMAND_UnlinkNode();
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar4 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar4 + *(int *)(param_1 + 0x24) + 8), (uVar1 & 1) == 0 &&
             (uVar1 != 0))) {
        (*(code *)**(undefined4 **)(param_1 + 8))(uVar1);
      }
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 0xc;
    } while (uVar6 < *(uint *)(param_1 + 0x20));
  }
  puVar3 = (undefined4 *)(param_1 + 0x40);
  local_c = 4;
  do {
    *puVar3 = 0;
    while ((uVar6 = puVar3[-1], (uVar6 & 1) == 0 && (uVar6 != 0))) {
      TSExplicitList_KEYBINDING_LinkOrSentinel(uVar6);
      KEYBINDING_UnlinkNode();
    }
    if (puVar3[2] != 0) {
      iVar4 = 0;
      uVar6 = 0;
      do {
        while ((uVar1 = *(uint *)(iVar4 + puVar3[3] + 8), (uVar1 & 1) == 0 && (uVar1 != 0))) {
          (**(code **)puVar3[-4])(uVar1);
        }
        uVar6 = uVar6 + 1;
        iVar4 = iVar4 + 0xc;
      } while (uVar6 < (uint)puVar3[2]);
    }
    puVar3 = puVar3 + 10;
    local_c = local_c + -1;
  } while (local_c != 0);
  iVar4 = 4;
  puVar3 = (undefined4 *)(param_1 + 0xd0);
  do {
    puVar3[-10] = &PTR_FUN_0080691c;
    KEYBINDING_ClearLiveChains(1);
    KEYBINDING_Hash_DestroyNodes();
    while ((uVar6 = puVar3[-7], (uVar6 & 1) == 0 && (uVar6 != 0))) {
      TSExplicitList_KEYBINDING_LinkOrSentinel(uVar6);
      KEYBINDING_UnlinkNode();
    }
    piVar5 = puVar3 + -8;
    if (puVar3[-8] != 0) {
      piVar2 = (int *)KEYBINDING_NextLinkRaw(0xffffffff);
      *piVar2 = *piVar5;
      *(undefined4 *)(*piVar5 + 4) = puVar3[-7];
      *piVar5 = 0;
      puVar3[-7] = 0;
    }
    iVar4 = iVar4 + -1;
    puVar3 = puVar3 + -10;
  } while (iVar4 != 0);
  *(undefined4 *)(param_1 + 8) = &PTR_FUN_0080692c;
  UIBindings_ClearHash(1);
  KEYCOMMAND_Hash_DestroyNodes();
  piVar5 = (int *)(param_1 + 0x10);
  while ((uVar6 = *(uint *)(param_1 + 0x14), (uVar6 & 1) == 0 && (uVar6 != 0))) {
    TSExplicitList_KEYCOMMAND_LinkOrSentinel(uVar6);
    KEYCOMMAND_UnlinkNode();
  }
  if (*piVar5 != 0) {
    piVar2 = (int *)KEYCOMMAND_NextLinkRaw(0xffffffff);
    *piVar2 = *piVar5;
    *(undefined4 *)(*piVar5 + 4) = *(undefined4 *)(param_1 + 0x14);
    *piVar5 = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}

