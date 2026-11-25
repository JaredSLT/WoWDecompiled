
undefined4 __fastcall Player_C_IsCivilian(int param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  if ((((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 0xc & 1) != 0) &&
      (*(int *)(param_1 + 0xb30) != 0)) && (*(char *)(*(int *)(param_1 + 0xb30) + 0x30) != '\0')) {
    uVar4 = 0x90;
    uVar3 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar3,uVar4);
    if (iVar2 != 0) {
      iVar2 = Unit_C_ReactionTowardUnit(iVar2);
      if (iVar2 < 2) {
        cVar1 = Player_C_UnitIsGray();
        if (cVar1 != '\0') {
          return 1;
        }
      }
    }
  }
  return 0;
}

