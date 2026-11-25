
undefined4 __fastcall Raster_RelinkProfilesInsertYTurns(int param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  
  uVar2 = *(ushort *)(param_1 + 0x58);
  if (uVar2 < 2) {
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x60);
    if (uVar2 != 0) {
      while( true ) {
        if (uVar2 < 2) {
          *(undefined4 *)(iVar3 + 4) = 0;
        }
        else {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 8) + *(int *)(iVar3 + 0x10) * 4;
        }
        if (*(int *)(iVar3 + 0xc) == -1) {
          *(int *)(iVar3 + 0x14) = (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10)) + 1;
          *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + *(int *)(iVar3 + 0x10) * 4 + -4;
        }
        cVar1 = Raster_InsertYTurn();
        if ((cVar1 != '\0') || (cVar1 = Raster_InsertYTurn(), cVar1 != '\0')) break;
        iVar3 = *(int *)(iVar3 + 4);
        uVar2 = uVar2 - 1;
        if (uVar2 == 0) {
          return 0;
        }
      }
      return 1;
    }
  }
  return 0;
}

