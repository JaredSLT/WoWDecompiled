
undefined4 __fastcall Spell_C_IsItemOnCooldown(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined8 local_18;
  
  local_18 = TheActivePlayerGetter();
  iVar1 = ItemStats_GetOrQuery(param_1,&local_18,SpellVisual_SignalIfOpenWindow,0,1);
  if (iVar1 != 0) {
    uVar4 = 0;
    piVar3 = (int *)(iVar1 + 0x130);
    do {
      if ((0 < piVar3[-5]) && (*piVar3 == 0)) {
        uVar2 = Spell_C_IsHistoryOnCooldown(*(undefined4 *)(iVar1 + 0x11c + uVar4 * 4),param_1);
        return uVar2;
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar4 < 5);
  }
  return 0;
}

