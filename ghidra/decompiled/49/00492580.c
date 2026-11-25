
undefined4 __fastcall Player_C_WorldMouseClick(int param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar3,uVar4);
  if (iVar2 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) == 1) {
    cVar1 = Spell_C_BindLocation();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  uVar4 = Player_C_WorldClickAction(param_1);
  return uVar4;
}

