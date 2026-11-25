
void Tooltip_SetItemAndReflow(int param_1,char param_2)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_2 != '\0') {
    if (*(int *)(param_1 + 0x398) != 0) {
      uStack_18 = *(undefined4 *)(param_1 + 0x380);
      uStack_14 = *(undefined4 *)(param_1 + 900);
      uStack_20 = 0;
      uStack_1c = 0;
      Tooltip_SetItem(*(int *)(param_1 + 0x398),&uStack_20,&uStack_18,*(undefined4 *)(param_1 + 0x3a0),
                   *(undefined4 *)(param_1 + 0x3a4),*(undefined4 *)(param_1 + 0x440),0,
                   *(undefined4 *)(param_1 + 0x3a8),*(undefined4 *)(param_1 + 0x3ac));
      LayoutFrame_ReflowTextColumns();
    }
  }
  return;
}

