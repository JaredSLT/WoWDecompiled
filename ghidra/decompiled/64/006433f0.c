
void __fastcall TSExplicitList_TIMESTAMPSTRUCT_DrainNodes(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x58) = 0;
  while (((*(uint *)(param_1 + 0x54) & 1) == 0 && (*(uint *)(param_1 + 0x54) != 0))) {
    TSExplicitList_TIMESTAMPSTRUCT_UnlinkNode();
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0x60) != 0) {
    iVar3 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar3 + *(int *)(param_1 + 100) + 8), (uVar1 & 1) == 0 &&
             (uVar1 != 0))) {
        (*(code *)**(undefined4 **)(param_1 + 0x48))(uVar1);
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar2 < *(uint *)(param_1 + 0x60));
  }
  return;
}

