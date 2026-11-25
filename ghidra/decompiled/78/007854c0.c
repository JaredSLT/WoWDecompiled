
void __thiscall CSimpleCheckButton_ApplyCheckedState(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((param_3 != 0) || (param_2 != *(int *)(param_1 + 0x4dc))) {
    *(int *)(param_1 + 0x4dc) = param_2;
    if (*(int *)(param_1 + 0x4e0) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x4e0) + 0xc4) = 0;
      CScriptRegion_UnlinkIfFieldC8();
    }
    if (*(int *)(param_1 + 0x4e4) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x4e4) + 0xc4) = 0;
      CScriptRegion_UnlinkIfFieldC8();
    }
    if ((*(int *)(param_1 + 0x4dc) != 0) &&
       (((iVar1 = *(int *)(param_1 + 0x4e4), iVar1 != 0 && (*(int *)(param_1 + 0x328) == 0)) ||
        (iVar1 = *(int *)(param_1 + 0x4e0), iVar1 != 0)))) {
      *(undefined4 *)(iVar1 + 0xc4) = 1;
      CScriptRegion_LinkIfC4AndParentD4();
    }
  }
  return;
}

