
void Player_C_RefreshWorldMapOverlay(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  uVar8 = 0x90;
  uVar7 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar7,uVar8);
  if (iVar2 != 0) {
    uVar5 = 0;
    if (DAT_00b6e664 != 0) {
      iVar2 = 0;
      do {
        iVar3 = thunk_ObjectMgr_ReadFieldCCOrZero();
        if (*(int *)(iVar2 + DAT_00b6e668) == iVar3) {
          if (uVar5 != 0xffffffff) {
            uVar1 = *(uint *)(uVar5 * 0x10024 + 0xc + DAT_00b6e668);
            uVar6 = 0;
            if (uVar1 != 0) {
              piVar4 = *(int **)(uVar5 * 0x10024 + DAT_00b6e668 + 0x10);
              while ((((iVar2 = *piVar4, iVar2 < 0 || (DAT_00c0d5c0 < iVar2)) ||
                      (iVar2 = *(int *)(DAT_00c0d5bc + iVar2 * 4), iVar2 == 0)) ||
                     (*(int *)(iVar2 + 8) != DAT_00b4e314))) {
                uVar6 = uVar6 + 1;
                piVar4 = piVar4 + 1;
                if (uVar1 <= uVar6) {
                  Player_C_BuildWorldMapOverlay();
                  return;
                }
              }
            }
            Player_C_BuildWorldMapOverlay();
            return;
          }
          break;
        }
        uVar5 = uVar5 + 1;
        iVar2 = iVar2 + 0x10024;
      } while (uVar5 < DAT_00b6e664);
    }
    if (DAT_00b6e60c != 0) {
      uVar5 = 0;
      while (((iVar2 = *(int *)(DAT_00b6e610 + uVar5 * 4), iVar2 < 0 || (DAT_00c0d5c0 < iVar2)) ||
             ((iVar2 = *(int *)(DAT_00c0d5bc + iVar2 * 4), iVar2 == 0 ||
              (iVar3 = thunk_ObjectMgr_ReadFieldCCOrZero(), *(int *)(iVar2 + 4) != iVar3))))) {
        uVar5 = uVar5 + 1;
        if (DAT_00b6e60c <= uVar5) {
          Player_C_BuildWorldMapOverlay();
          return;
        }
      }
      Player_C_BuildWorldMapOverlay();
      return;
    }
  }
  Player_C_BuildWorldMapOverlay();
  return;
}

