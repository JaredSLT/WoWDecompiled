
undefined4 Player_C_OnAmmoId(void)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined4 uVar5;
  
  uVar5 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar3,uVar5);
  if (iVar2 != 0) {
    lVar1 = **(longlong **)(iVar2 + 8);
    lVar4 = TheActivePlayerGetter();
    if (lVar4 == lVar1) {
      uVar5 = *(undefined4 *)(*(int *)(iVar2 + 0xe68) + 0x102c);
    }
    else {
      uVar5 = 0;
    }
    Unit_C_RefreshAmmoModel(uVar5);
    FrameScript_SignalEventArgs(0xba,&DAT_0082e280,s_player_00847894);
  }
  return 1;
}

