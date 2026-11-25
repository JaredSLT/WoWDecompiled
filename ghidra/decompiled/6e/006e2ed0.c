
undefined4 __fastcall
ItemStats_ReturnLatestOpenSpellWindow(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined8 local_18;
  
  local_18 = TheActivePlayerGetter();
  iVar1 = ItemStats_GetOrQuery(param_1,&local_18,SpellVisual_SignalIfOpenWindow,0,1);
  if (iVar1 != 0) {
    uVar3 = 0;
    piVar4 = (int *)(iVar1 + 0x130);
    do {
      if ((0 < piVar4[-5]) && (*piVar4 == 0)) {
        uVar2 = SpellHistory_PickLatestWindow(*(undefined4 *)(iVar1 + 0x11c + uVar3 * 4),param_1,param_2,param_3,
                             param_4);
        return uVar2;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < 5);
  }
  return 0;
}

