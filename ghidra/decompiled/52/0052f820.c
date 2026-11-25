
void Tooltip_DecPendingThenSetSpellAndReflow(int param_1,char param_2)

{
  if (param_2 != '\0') {
    if (*(int *)(param_1 + 0x3b0) != 0) {
      *(int *)(param_1 + 0x3b0) = *(int *)(param_1 + 0x3b0) + -1;
    }
    if ((*(int *)(param_1 + 0x3b0) < 1) && (*(int *)(param_1 + 0x39c) != 0)) {
      Tooltip_SetSpell(*(int *)(param_1 + 0x39c),0,0,0,0,0,0);
      LayoutFrame_ReflowTextColumns();
    }
  }
  return;
}

