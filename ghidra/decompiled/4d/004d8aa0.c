
undefined4 __fastcall TrainerService_GetLocalizedText(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 < DAT_00b73a10) {
    piVar1 = *(int **)(DAT_00b737b0 + param_1 * 4);
    iVar2 = *piVar1;
    if (iVar2 < 0) {
      if (DAT_00b73a08 == 2) {
        uVar3 = FrameScript_GetText(0);
        return uVar3;
      }
      if ((DAT_00b73a08 == 1) && (piVar1[1] == -1)) {
        uVar3 = FrameScript_GetText(0);
        return uVar3;
      }
      iVar2 = piVar1[1];
      if ((-1 < iVar2) &&
         ((iVar2 <= DAT_00c0d930 && (iVar2 = *(int *)(DAT_00c0d92c + iVar2 * 4), iVar2 != 0)))) {
        return *(undefined4 *)(iVar2 + 0xc + DAT_00c0e080 * 4);
      }
    }
    else if ((iVar2 <= DAT_00c0d78c) && (iVar2 = *(int *)(DAT_00c0d788 + iVar2 * 4), iVar2 != 0)) {
      return *(undefined4 *)(iVar2 + 0x1e0 + DAT_00c0e080 * 4);
    }
  }
  return 0;
}

