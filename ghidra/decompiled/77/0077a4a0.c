
void __thiscall CSimpleEditBox_SetMultiLine318(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0x318) & 0xfffffffd;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x318) | 2;
  }
  *(uint *)(param_1 + 0x318) = uVar1;
  if (*(uint *)(param_1 + 0x37c) < 2) {
    PtrVec_I_GrowCapByAlign(2 - *(uint *)(param_1 + 0x37c),1);
  }
  *(undefined4 *)(param_1 + 0x37c) = 2;
  iVar3 = *(int *)(param_1 + 0x328);
  uVar1 = *(uint *)(iVar3 + 0x120);
  if ((*(byte *)(param_1 + 0x318) & 2) == 0) {
    *(uint *)(iVar3 + 0x124) = *(uint *)(iVar3 + 0x124) & 0xffffffc7;
    uVar2 = uVar1 & 0xffffffd7 | 0x10;
    if ((uVar2 != uVar1) && (*(uint *)(iVar3 + 0x120) = uVar2, *(int *)(iVar3 + 0xf8) != 0)) {
      CSimpleFontString_RebuildTextBlock();
    }
    iVar3 = *(int *)(param_1 + 0x328);
    *(uint *)(iVar3 + 0x124) = *(uint *)(iVar3 + 0x124) & 0xffffbfff;
    uVar1 = *(uint *)(iVar3 + 0x120) | 0x4000;
    if ((uVar1 != *(uint *)(iVar3 + 0x120)) &&
       (*(uint *)(iVar3 + 0x120) = uVar1, *(int *)(iVar3 + 0xf8) != 0)) {
      CSimpleFontString_RebuildTextBlock();
    }
    iVar3 = *(int *)(param_1 + 0x328);
    uVar1 = *(uint *)(iVar3 + 0x120);
    *(uint *)(iVar3 + 0x124) = *(uint *)(iVar3 + 0x124) & 0xffffefff;
    uVar2 = uVar1 & 0xffffefff;
  }
  else {
    *(uint *)(iVar3 + 0x124) = *(uint *)(iVar3 + 0x124) & 0xffffffc7;
    uVar2 = uVar1 & 0xffffffcf | 8;
    if ((uVar2 != uVar1) && (*(uint *)(iVar3 + 0x120) = uVar2, *(int *)(iVar3 + 0xf8) != 0)) {
      CSimpleFontString_RebuildTextBlock();
    }
    iVar3 = *(int *)(param_1 + 0x328);
    *(uint *)(iVar3 + 0x124) = *(uint *)(iVar3 + 0x124) & 0xffffbfff;
    uVar1 = *(uint *)(iVar3 + 0x120) & 0xffffbfff;
    if ((uVar1 != *(uint *)(iVar3 + 0x120)) &&
       (*(uint *)(iVar3 + 0x120) = uVar1, *(int *)(iVar3 + 0xf8) != 0)) {
      CSimpleFontString_RebuildTextBlock();
    }
    iVar3 = *(int *)(param_1 + 0x328);
    uVar1 = *(uint *)(iVar3 + 0x120);
    *(uint *)(iVar3 + 0x124) = *(uint *)(iVar3 + 0x124) & 0xffffefff;
    uVar2 = uVar1 | 0x1000;
  }
  if ((uVar2 != uVar1) && (*(uint *)(iVar3 + 0x120) = uVar2, *(int *)(iVar3 + 0xf8) != 0)) {
    CSimpleFontString_RebuildTextBlock();
  }
  CSimpleEditBox_LayoutTextFrames();
  return;
}

