
void __fastcall Player_ReturnActiveToCharacterSelect(int param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  
  lVar1 = **(longlong **)(param_1 + 8);
  lVar4 = TheActivePlayerGetter();
  if (lVar4 == lVar1) {
    if ((*(byte *)(*(int *)(param_1 + 0xe68) + 0x1028) & 8) == 0) {
      Player_ClearFieldBytesDeadline();
    }
    else {
      Player_ArmFieldBytesDeadline();
    }
    igCharacterSelect(0,0);
    GameUI_EndInteractGuid();
    Player_C_ReleaseLoot(0);
    Player_C_WalkObjectsIfPlayer();
    AbortCast(0x1c);
    if ((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 0x14 & 1) != 0) {
      Player_SendCmsgRepopRequest();
    }
  }
  else {
    iVar2 = thunk_Party_IsPlayerOrMemberGuid();
    if (iVar2 != 0) {
      uVar3 = Object_C_GetNameOrUnknown(0);
      Player_C_FormatIndexedMessage(0x4c,uVar3);
      return;
    }
  }
  return;
}

