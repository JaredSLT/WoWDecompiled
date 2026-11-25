
undefined4 __thiscall MinimapFrame_LoadModelThenStoreScale(int param_1,undefined4 param_2)

{
  int iVar1;
  
  (**(code **)(**(int **)(param_1 + 0x338) + 0x94))(param_2);
  if (*(int *)(*(int *)(param_1 + 0x338) + 0x318) == 0) {
    return 0;
  }
  iVar1 = CM2Model_RequireLoadedChildren(0,0);
  if (iVar1 != 0) {
    MinimapFrame_StoreObjectScale();
  }
  return 1;
}

