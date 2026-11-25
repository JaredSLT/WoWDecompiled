
void Unit_C_FlushPendingGuid(void)

{
  char cVar1;
  int iVar2;
  
  if (DAT_00c4da78 != 0 || DAT_00c4da7c != 0) {
    iVar2 = TheTypedLookup(DAT_00c4da78,DAT_00c4da7c,0x2ecb);
    if (iVar2 != 0) {
      cVar1 = Unit_C_IsActivePlayer();
      if (cVar1 != '\0') {
        Player_C_SendLootRadius(iVar2,0);
      }
    }
    DAT_00c4da78 = 0;
    DAT_00c4da7c = 0;
    return;
  }
  if (DAT_00c4d950 != 0 || DAT_00c4d954 != 0) {
    iVar2 = TheTypedLookup(DAT_00c4d950,DAT_00c4d954,0x2ed0);
    if (iVar2 != 0) {
      Player_C_FinishUseOrMove();
    }
    DAT_00c4d950 = 0;
    DAT_00c4d954 = 0;
    return;
  }
  if (DAT_00c4da20 != 0 || DAT_00c4da24 != 0) {
    iVar2 = TheTypedLookup(DAT_00c4da20,DAT_00c4da24,0x2ed5);
    if (iVar2 != 0) {
      cVar1 = Unit_C_IsActivePlayer();
      if (cVar1 != '\0') {
        Player_C_SkinOrMoveMode9(iVar2,0,0,0);
      }
    }
    DAT_00c4da20 = 0;
    DAT_00c4da24 = 0;
    return;
  }
  if (DAT_00c4da28 != 0 || DAT_00c4da2c != 0) {
    iVar2 = TheTypedLookup(DAT_00c4da28,DAT_00c4da2c,0x2eda);
    if (iVar2 != 0) {
      cVar1 = Unit_C_IsActivePlayer();
      if (cVar1 != '\0') {
        Player_C_InteractNpcOrMove5(iVar2,0);
      }
    }
    DAT_00c4da28 = 0;
    DAT_00c4da2c = 0;
  }
  return;
}

