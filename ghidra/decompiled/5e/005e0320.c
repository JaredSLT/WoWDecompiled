
undefined4 Player_C_WorldClickAction(int param_1)

{
  int iVar1;
  undefined1 local_24 [12];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  
  iVar1 = TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0x13b1);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) == 4) {
    Movement_InversePointByGuid(local_24,param_1);
    Unit_C_BeginClickMove(local_24);
    return 1;
  }
  CursorItem_CopyThreeHeldFields(local_8);
  if ((local_10 != 0 || local_c != 0) && (local_18 != 0 || local_14 != 0)) {
    GameUI_AskDeleteCursorItem();
    return 1;
  }
  if ((DAT_00b4e2b8 != 0) && (*(int *)(DAT_00b4e2b8 + 0x28) != 0)) {
    igCharacterSelect(0,0);
  }
  return 1;
}

