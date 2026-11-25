
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Player_C_IndexWeaponSubclassSpells(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_c;
  uint local_8;
  
  iVar1 = Player_C_MaxWeaponSubclass();
  if (iVar1 != 0) {
    if (local_8 != DAT_00c4d734) {
      if (local_8 == 0) {
        SMem3_FreeField8TagI();
        _DAT_00c4d730 = 0;
        DAT_00c4d734 = 0;
        DAT_00c4d738 = 0;
      }
      else {
        PtrVec_I_SetCapExact(local_8);
        DAT_00c4d734 = local_8;
      }
    }
    uVar2 = 0;
    if (local_8 != 0) {
      do {
        *(undefined4 *)(DAT_00c4d738 + uVar2 * 4) = 0;
        uVar2 = uVar2 + 1;
      } while (uVar2 < local_8);
    }
    DAT_00c4d688 = 0;
    if (DAT_00c0d784 != 0) {
      iVar4 = DAT_00c0d784 * 0x2b4;
      iVar1 = DAT_00c0d784;
      do {
        iVar1 = iVar1 + -1;
        iVar4 = iVar4 + -0x2b4;
        if ((iVar1 < 0) || (DAT_00c0d784 <= iVar1)) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(iVar4 + DAT_00c0d780);
        }
        if ((*(byte *)(piVar5 + 6) & 0x40) != 0) {
          if ((DAT_00c4d688 == 0) && (piVar5[0x3d] == 0x1a)) {
            DAT_00c4d688 = *piVar5;
          }
          if (((piVar5[0x3a] == 2) && (iVar3 = Player_C_SingleBitIndex(), iVar3 != 0)) &&
             (local_c < (int)local_8)) {
            *(int *)(DAT_00c4d738 + local_c * 4) = *piVar5;
          }
        }
      } while (iVar1 != 0);
    }
  }
  return;
}

