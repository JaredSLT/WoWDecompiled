
void __thiscall Player_C_ApplyAuraSlot(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  
  if (0x30 < param_2) {
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x110) + 0xa4 + param_2 * 4);
  if ((iVar2 < 0) || (DAT_00c0d78c < iVar2)) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(DAT_00c0d788 + iVar2 * 4);
    if (iVar6 != 0) {
      iVar5 = *(int *)(param_1 + 0xb58 + param_2 * 4);
      if ((((iVar5 != 0) && (-1 < iVar5)) && (iVar5 <= DAT_00c0d78c)) &&
         ((iVar5 = *(int *)(DAT_00c0d788 + iVar5 * 4), iVar5 != 0 &&
          (*(int *)(iVar6 + 0x1dc) < *(int *)(iVar5 + 0x1dc))))) {
        return;
      }
      if (*(int *)(iVar6 + 0x2b0) != 0) {
        uVar9 = 0x90;
        uVar8 = TheActivePlayerGetter(0x90);
        iVar5 = TheTypedLookup(uVar8,uVar9);
        if (iVar5 == 0) {
          return;
        }
        if ((*(byte *)(*(int *)(iVar5 + 0xe68) + 0x10c1) &
            (byte)(1 << ((char)*(undefined4 *)(iVar6 + 0x2b0) - 1U & 0x1f))) == 0) {
          return;
        }
      }
    }
  }
  *(int *)(param_1 + 0xb58 + param_2 * 4) = iVar2;
  if ((iVar6 != 0) && (iVar6 != -0x1cc)) {
    cVar4 = Unit_C_IsActivePlayer();
    if (cVar4 != '\0') {
      puVar7 = (undefined4 *)(iVar6 + 0x1a8);
      iVar5 = 3;
      do {
        if (puVar7[-0xf] == 0x4c) {
          uVar9 = *puVar7;
          WorldFrame_GetCamera(uVar9);
          CameraClip_SetDegreeOffset(uVar9);
        }
        puVar7 = puVar7 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    iVar5 = Unit_BloodRowPtrOrAlt1d0();
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0x18) == 0) {
LAB_005ff4a1:
        iVar2 = *(int *)(iVar5 + 0x10);
        if (((-1 < iVar2) && (iVar2 <= DAT_00c0d750)) &&
           (iVar2 = *(int *)(DAT_00c0d74c + iVar2 * 4), iVar2 != 0)) {
          Unit_C_PlaySpellVisualKit(iVar6,iVar2,2,0);
        }
      }
      else {
        iVar3 = *(int *)(param_1 + 0xac);
        do {
          if (iVar3 == 0) goto LAB_005ff4a1;
          piVar1 = (int *)(iVar3 + 0x18);
          iVar3 = *(int *)(iVar3 + 0x84);
        } while (*piVar1 != iVar2);
      }
    }
  }
  return;
}

