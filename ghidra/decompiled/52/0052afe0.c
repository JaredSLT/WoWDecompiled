
void Tooltip_SetCorpseAndReflow(int param_1,char param_2)

{
  int iStack_18;
  int iStack_14;
  
  if (param_2 != '\0') {
    iStack_18 = *(int *)(param_1 + 0x388);
    iStack_14 = *(int *)(param_1 + 0x38c);
    if (iStack_18 != 0 || iStack_14 != 0) {
      CORPSE_TOOLTIP(&iStack_18);
      LayoutFrame_ReflowTextColumns();
    }
  }
  return;
}

