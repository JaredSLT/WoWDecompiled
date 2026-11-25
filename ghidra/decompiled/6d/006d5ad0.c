
undefined1 __thiscall GrowField18_CopyStride8_OrReturn0(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_3 != 0) {
    uVar5 = *(uint *)(param_1 + 0x18);
    if (uVar5 < (uint)(*(int *)(param_1 + 0x1c) + param_3)) {
      uVar4 = *(uint *)(param_1 + 0x14);
      if (uVar4 == 0) {
        return 0;
      }
      uVar3 = (*(int *)(param_1 + 0x1c) - uVar5) + param_3;
      if (uVar3 < uVar4) {
        uVar3 = uVar4;
      }
      cVar2 = cmemblock_ResizeSlotAndMaybeFill((uVar5 + uVar3) * 8,1);
      if (cVar2 == '\0') {
        return 0;
      }
      *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + uVar3;
    }
    uVar4 = *(uint *)(param_1 + 0x1c);
    uVar5 = uVar4 + param_3;
    *(uint *)(param_1 + 0x1c) = uVar5;
    if (param_2 != (undefined4 *)0x0) {
      if (uVar5 + uVar4 < uVar5) {
        uVar5 = uVar5 + uVar4;
      }
      for (; uVar4 < uVar5; uVar4 = uVar4 + 1) {
        iVar1 = *(int *)(param_1 + 0xc);
        *(undefined4 *)(iVar1 + uVar4 * 8) = *param_2;
        *(undefined4 *)(iVar1 + 4 + uVar4 * 8) = param_2[1];
      }
    }
  }
  return 1;
}

