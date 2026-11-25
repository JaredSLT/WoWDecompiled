
void __fastcall Player_SignalCollectedUnitTokens(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Player_C_CollectUnitTokens();
  iVar2 = 0;
  if (0 < param_1) {
    do {
      FrameScript_SignalEventArgs(param_2,&DAT_0082e280,*(undefined4 *)(iVar1 + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1);
  }
  return;
}

