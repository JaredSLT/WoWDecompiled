
void __thiscall CSimpleButton_ClearRegionRefs(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 == *(int *)(param_1 + 0x338)) {
    *(undefined4 *)(param_1 + 0x338) = 0;
  }
  piVar1 = (int *)(param_1 + 0x4b8);
  iVar2 = 3;
  do {
    if (param_2 == *piVar1) {
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (param_2 == *(int *)(param_1 + 0x4c4)) {
    *(undefined4 *)(param_1 + 0x4c4) = 0;
  }
  if (param_2 == *(int *)(param_1 + 0x4c8)) {
    *(undefined4 *)(param_1 + 0x4c8) = 0;
  }
  CScriptRegion_UnlinkRegionNode(param_2);
  return;
}

