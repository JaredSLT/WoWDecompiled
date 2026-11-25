
bool __fastcall Raster_BuildProfilesFromContours(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x24) + -0x20;
  iVar1 = *(int *)(param_1 + 0x2c);
  *(int *)(param_1 + 0x5c) = iVar1;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(int *)(iVar1 + 8) = iVar1;
  *(undefined2 *)(param_1 + 0x58) = 0;
  sVar4 = 0;
  if (0 < *(short *)(param_1 + 0x84)) {
    do {
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      cVar3 = Raster_WalkOnConicCubicTags(*(undefined2 *)(*(int *)(param_1 + 0x90) + sVar4 * 2),param_2);
      if (cVar3 != '\0') {
        return true;
      }
      uVar2 = *(uint *)(param_1 + 0x4c);
      if (((((uVar2 & *(int *)(param_1 + 4) - 1U) == 0) && (*(int *)(param_1 + 0x50) <= (int)uVar2))
          && ((int)uVar2 <= *(int *)(param_1 + 0x54))) &&
         ((*(int *)(param_1 + 100) != 0 &&
          (*(int *)(*(int *)(param_1 + 100) + 0xc) == *(int *)(*(int *)(param_1 + 0x5c) + 0xc))))) {
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -4;
      }
      iVar1 = *(int *)(param_1 + 0x5c);
      cVar3 = Raster_EndProfile();
      if (cVar3 != '\0') {
        return true;
      }
      if (*(int *)(param_1 + 100) != 0) {
        *(int *)(iVar1 + 0x1c) = *(int *)(param_1 + 100);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < *(short *)(param_1 + 0x84));
  }
  cVar3 = Raster_RelinkProfilesInsertYTurns();
  if (cVar3 != '\0') {
    return true;
  }
  return *(uint *)(param_1 + 0x28) <= *(uint *)(param_1 + 0x2c);
}

