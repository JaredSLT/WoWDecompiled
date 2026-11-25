
undefined4 __fastcall Player_DispatchClickByPickCode(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if ((iVar1 == 0) ||
     (*(int *)(*(int *)(iVar1 + 0x110) + 0x10) != 0 || *(int *)(*(int *)(iVar1 + 0x110) + 0x14) != 0
     )) {
    uVar3 = GameUI_HandleWorldClick();
    return uVar3;
  }
  iVar1 = *(int *)(param_1 + 0x350);
  if (iVar1 == 0) {
    uVar3 = GameUI_HandleWorldClick();
    return uVar3;
  }
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      return 0;
    }
    uVar3 = Player_C_ClickPickedObject();
    return uVar3;
  }
  uVar3 = Player_C_GroundClick();
  return uVar3;
}

