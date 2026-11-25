
void __thiscall CSimpleMessageFrame_ShiftLinesAndDrop(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x370) + -4 + *(int *)(param_1 + 0x318) * 0xc);
  uVar2 = *(int *)(param_1 + 0x318) - 1;
  if (param_2 < uVar2) {
    iVar3 = uVar2 * 0xc;
    param_2 = uVar2 - param_2;
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x370) + 8 + iVar3) =
           *(undefined4 *)(*(int *)(param_1 + 0x370) + -4 + iVar3);
      CLayoutFrame_SetPoint(0,param_1 + 0x24,0,*(undefined4 *)(iVar3 + *(int *)(param_1 + 0x370)),
                   -*(float *)(iVar3 + 4 + *(int *)(param_1 + 0x370)),1);
      uVar2 = uVar2 - 1;
      iVar3 = iVar3 + -0xc;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  iVar3 = uVar2 * 0xc;
  *(undefined4 *)(iVar3 + 8 + *(int *)(param_1 + 0x370)) = uVar1;
  CLayoutFrame_SetPoint(0,param_1 + 0x24,0,*(undefined4 *)(iVar3 + *(int *)(param_1 + 0x370)),
               -*(float *)(iVar3 + 4 + *(int *)(param_1 + 0x370)),1);
  CScriptRegion_UnlinkIfFieldC8_2(uVar1);
  return;
}

