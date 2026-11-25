
void ContainerFrame_NotifyBagUpdate(int param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  
  ActionBarFrame_RefreshUsableCache();
  lVar2 = TheActivePlayerGetter();
  if (lVar2 == CONCAT44(param_2,param_1)) {
    iVar3 = 0;
  }
  else {
    uVar1 = 0;
    while (((&DAT_00bdd060)[uVar1 * 2] != param_1 || ((&DAT_00bdd064)[uVar1 * 2] != param_2))) {
      uVar1 = uVar1 + 1;
      if (9 < uVar1) {
        return;
      }
    }
    iVar3 = uVar1 + 1;
  }
  FrameScript_SignalEventArgs(0x148,&DAT_00835154,iVar3);
  return;
}

