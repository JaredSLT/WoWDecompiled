
void __fastcall GameObject_QueueStateAnimWhenDc(int param_1)

{
  int iVar1;
  
  if ((*(int *)(*(int *)(param_1 + 4) + 0xdc) != 0) || (*(int *)(*(int *)(param_1 + 4) + 0xd8) != 0)
     ) {
    iVar1 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar1 != 0) {
      GameObject_StrategyBase_QueueStateAnim();
      return;
    }
  }
  return;
}

