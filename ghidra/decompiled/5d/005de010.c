
undefined4 Player_C_OnShapeshiftForm(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  Spell_RefreshCanCastAndSignal();
  FrameScript_SignalTwiceViaE5bf0();
  Player_C_UpdateShapeshiftForm();
  uVar5 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar4,uVar5);
  if ((((iVar2 != 0) && (cVar1 = Unit_C_ShapeshiftBit0Clear(), cVar1 != '\0')) &&
      (uVar3 = (uint)*(byte *)(*(int *)(iVar2 + 0x110) + 0x212), (int)uVar3 <= DAT_00c0d778)) &&
     ((iVar2 = *(int *)(DAT_00c0d774 + uVar3 * 4), iVar2 != 0 &&
      ((*(byte *)(iVar2 + 0x2c) & 8) == 0)))) {
    GameUI_EndInteractGuid();
  }
  return 1;
}

