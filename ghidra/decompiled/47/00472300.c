
void __fastcall CharacterSelectionDisplay_CopyProtocolSlot(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = DAT_00b42140 + 1;
  if (DAT_00b4213c < uVar4) {
    uVar3 = DAT_00b42148;
    if (DAT_00b42148 == 0) {
      if (uVar4 < 8) {
        uVar3 = uVar4;
        for (uVar1 = DAT_00b42140 & uVar4; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
          uVar3 = uVar1;
        }
        if (uVar3 == 0) {
          uVar3 = 1;
        }
      }
      else {
        DAT_00b42148 = 8;
        uVar3 = 8;
      }
    }
    if (uVar4 % uVar3 != 0) {
      uVar4 = (uVar3 - uVar4 % uVar3) + uVar4;
    }
    CharacterSelectionDisplay_SetCapacity(uVar4);
  }
  puVar2 = (undefined4 *)(DAT_00b42140 * 0x120 + DAT_00b42144);
  DAT_00b42140 = DAT_00b42140 + 1;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[0x11] = 0;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    puVar2[0x44] = 0;
    puVar2[0x45] = 0;
    *(undefined1 *)(puVar2 + 0x46) = 1;
  }
  for (iVar5 = 0x44; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  ADDONSTATELIST_LoadAddOnsTxt();
  return;
}

