
void __thiscall CRibbonMat_CopySpans(int param_1,uint *param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  if ((uint *)(param_1 + 0xfc) != param_2) {
    uVar2 = param_2[2];
    uVar3 = param_2[1];
    *(uint *)(param_1 + 0xfc) = uVar3;
    if ((*(int *)(param_1 + 0x104) != 0) || (uVar3 != 0)) {
      uVar4 = SMem3_ReallocCopyZeroTail(*(int *)(param_1 + 0x104),uVar3 * 8,s___AUCRibbonMat___0087327c,
                           0xfffffffe,0);
      *(undefined4 *)(param_1 + 0x104) = uVar4;
    }
    uVar6 = 0;
    if (uVar3 != 0) {
      do {
        iVar1 = uVar6 * 8;
        puVar5 = (undefined4 *)(*(int *)(param_1 + 0x104) + iVar1);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *(undefined4 *)(iVar1 + uVar2);
          puVar5[1] = *(undefined4 *)(iVar1 + 4 + uVar2);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3);
    }
    *(uint *)(param_1 + 0x100) = uVar3;
  }
  *(uint *)(param_1 + 0x108) = param_2[3];
  if ((uint *)(param_1 + 0x11c) != param_4) {
    uVar2 = param_4[2];
    uVar3 = param_4[1];
    *(uint *)(param_1 + 0x11c) = uVar3;
    if ((*(int *)(param_1 + 0x124) != 0) || (uVar3 != 0)) {
      uVar4 = SMem3_ReallocCopyZeroTail(*(int *)(param_1 + 0x124),uVar3 * 4,s__I_00832e00,0xfffffffe,0);
      *(undefined4 *)(param_1 + 0x124) = uVar4;
    }
    uVar6 = 0;
    if (uVar3 != 0) {
      do {
        puVar5 = (undefined4 *)(*(int *)(param_1 + 0x124) + uVar6 * 4);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *(undefined4 *)(uVar6 * 4 + uVar2);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3);
    }
    *(uint *)(param_1 + 0x120) = uVar3;
  }
  *(uint *)(param_1 + 0x128) = param_4[3];
  PtrArray110_ReleaseEachNonNull();
  M2_HTEXTURE_AlignAddRefCount();
  return;
}

