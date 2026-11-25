
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall GXUFONTHYPERLINKINFO_AppendSlot0x20(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  uVar2 = *(uint *)(param_1 + 0x80) + 1;
  if (*(uint *)(param_1 + 0x7c) < uVar2) {
    uVar4 = *(uint *)(param_1 + 0x88);
    if (uVar4 == 0) {
      if (uVar2 < 8) {
        uVar4 = uVar2;
        for (uVar1 = *(uint *)(param_1 + 0x80) & uVar2; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
          uVar4 = uVar1;
        }
        if (uVar4 == 0) {
          uVar4 = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x88) = 8;
        uVar4 = 8;
      }
    }
    if (uVar2 % uVar4 != 0) {
      uVar2 = (uVar4 - uVar2 % uVar4) + uVar2;
    }
    GXUFONTHYPERLINKINFO_Realloc0x20(uVar2);
  }
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x80) * 0x20 + *(int *)(param_1 + 0x84));
  if (puVar5 != (undefined4 *)0x0) {
    for (iVar3 = 8; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4), iVar3 != 0;
        iVar3 = iVar3 + -1) {
      *puVar5 = *(undefined4 *)register0x00000010;
      puVar5 = puVar5 + 1;
    }
  }
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  return;
}

