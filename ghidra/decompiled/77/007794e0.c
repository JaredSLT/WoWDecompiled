
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleButton_OnHideStrataAndScript(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x328) != 0) {
    CSimpleFrame_OnHideSetStrataSlot0(param_2);
    CSimpleButton_BindTextFontForState(*(undefined4 *)(param_1 + 0x328));
  }
  if (*(int *)(param_1 + 0x31c) != 0) {
    _DAT_00cf4d98 = *(undefined4 *)(param_1 + 0x324);
    _DAT_00cf4d9c = param_1;
    (**(code **)(**(int **)(param_1 + 0x31c) + 0x10))(&DAT_00cf4d90);
  }
  return;
}

