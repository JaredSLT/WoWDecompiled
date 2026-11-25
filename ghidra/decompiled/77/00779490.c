
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CSimpleButton_OnShowStrataAndScript(int param_1)

{
  if (*(int *)(param_1 + 0x328) != 0) {
    CSimpleFrame_OnShowSetStrataSlot1();
    CSimpleButton_BindTextFontForState(*(undefined4 *)(param_1 + 0x328));
  }
  if (*(int *)(param_1 + 0x31c) != 0) {
    _DAT_00cf4d98 = *(undefined4 *)(param_1 + 800);
    _DAT_00cf4d9c = param_1;
    (**(code **)(**(int **)(param_1 + 0x31c) + 0x10))(&DAT_00cf4d90);
  }
  return;
}

