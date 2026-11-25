
void __thiscall WorldFrame_ClickWorldObject(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  if ((*(byte *)(param_1 + 0x38c) & 2) != 0) {
    GameUI_StoreMouseoverIfChanged(0,0);
    return;
  }
  cVar1 = IsTargeting();
  if (cVar1 == '\0') {
    uVar5 = 0x90;
    uVar4 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar4,uVar5);
    piVar3 = (int *)TheTypedLookup(*param_2,param_2[1],0x4c4);
    if (((iVar2 == 0) || (piVar3 == (int *)0x0)) ||
       (iVar2 = (**(code **)(*piVar3 + 0x54))(), iVar2 == 0)) {
      GameUI_StoreMouseoverIfChanged(0,0);
      thunk_GxPalette_StoreBe2c2cThenBlit();
      return;
    }
    switch(*(undefined4 *)(piVar3[2] + 8)) {
    case 3:
      GxPalette_StoreBe2c2cThenBlit();
      break;
    default:
      thunk_GxPalette_StoreBe2c2cThenBlit();
      break;
    case 9:
    case 0x19:
      Player_ClickUnitOrPlayer(piVar3);
      break;
    case 0x21:
      WorldFrame_CursorForGameObj(piVar3);
      break;
    case 0x81:
      Player_ClickCorpse(piVar3);
    }
  }
  else {
    cVar1 = Spell_C_QueryCanTargetUnit();
    if (cVar1 == '\0') {
      GxPalette_StoreBe2c2cThenBlit();
    }
    else {
      GxPalette_StoreBe2c2cThenBlit();
    }
  }
  GameUI_StoreMouseoverIfChanged(*param_2,param_2[1]);
  return;
}

