
int __thiscall CFrameStrataSlot_DeletingDtor(int param_1,byte param_2)

{
  uint uVar1;
  int iVar2;
  
  while (((*(uint *)(param_1 + 0x14) & 1) == 0 && (*(uint *)(param_1 + 0x14) != 0))) {
    CFrameStrataNode_UnlinkStored();
  }
  while (((*(uint *)(param_1 + 0x118) & 1) == 0 && (*(uint *)(param_1 + 0x118) != 0))) {
    CFrameStrataSlot_UnlinkNode();
  }
  CFrameStrataSlot_ClearLinkedNodes();
  CFrameStrataSlot_UnlinkNode();
  iVar2 = 5;
  do {
    CSimpleBatchedTexture_Destroy();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  while ((uVar1 = *(uint *)(param_1 + 0x14), (uVar1 & 1) == 0 && (uVar1 != 0))) {
    CFrameStrataSlot_LinkPlusOffset(uVar1);
    CFrameStrataNode_UnlinkStored();
  }
  CFrameStrataNode_UnlinkStored();
  while ((uVar1 = *(uint *)(param_1 + 8), (uVar1 & 1) == 0 && (uVar1 != 0))) {
    CFrameStrataSlot_LinkPlusOffset(uVar1);
    CFrameStrataNode_UnlinkStored();
  }
  CFrameStrataNode_UnlinkStored();
  if (((param_2 & 1) != 0) && (param_1 != 0)) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

