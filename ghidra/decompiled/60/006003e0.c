
void __fastcall Player_C_ClearSelectedTarget(int param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  if ((**(int **)(param_1 + 8) == DAT_00b4e2d8) && ((*(int **)(param_1 + 8))[1] == DAT_00b4e2dc)) {
    uVar4 = 0x90;
    uVar3 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar3,uVar4);
    if (iVar2 != 0) {
      cVar1 = Guid_ReadQwordNonZero();
      if (cVar1 != '\0') {
        ActivePlayer_StopAttackAndCancelCast();
      }
    }
    igCharacterSelect(0,0);
  }
  return;
}

