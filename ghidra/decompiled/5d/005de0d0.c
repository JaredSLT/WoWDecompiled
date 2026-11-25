
undefined4 Player_C_OnFarSight(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  iVar2 = TheTypedLookup(param_1,param_2,0xe59);
  if (iVar2 != 0) {
    lVar1 = **(longlong **)(iVar2 + 8);
    lVar5 = TheActivePlayerGetter();
    if (lVar5 == lVar1) {
      uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0xe68) + 0x830);
      uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0xe68) + 0x834);
    }
    else {
      uVar3 = 0;
      uVar4 = 0;
    }
    iVar2 = TheTypedLookup(uVar3,uVar4,0xe5d);
    if (iVar2 != 0) {
      Player_C_EnterFarSight(iVar2);
      FrameScript_SignalEvent();
      return 1;
    }
    Player_C_LeaveFarSight();
    FrameScript_SignalEvent();
  }
  return 1;
}

