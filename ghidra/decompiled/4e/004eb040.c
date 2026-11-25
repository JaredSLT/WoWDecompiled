
void __thiscall MinimapFrame_OnUpdate(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  
  FrameScript_CallField128FormattedFloat(param_2);
  if ((*(int *)(param_1 + 0x338) != 0) && (*(int *)(*(int *)(param_1 + 0x338) + 0x318) != 0)) {
    iVar1 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar1 != 0) {
      MinimapFrame_StoreObjectScale();
    }
  }
  iVar1 = WorldFrame_GetCamera();
  piVar2 = (int *)TheTypedLookup(*(undefined4 *)(iVar1 + 0x88),*(undefined4 *)(iVar1 + 0x8c),0x196);
  if (piVar2 != (int *)0x0) {
    fVar3 = (float10)(**(code **)(*piVar2 + 0x18))();
    MinimapFrame_SetArrowFacing((float)fVar3);
  }
  return;
}

