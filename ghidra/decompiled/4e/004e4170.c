
void Player_C_RefreshAuraList(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  uint local_8;
  
  uVar14 = 0x90;
  uVar13 = TheActivePlayerGetter(0x90);
  iVar4 = TheTypedLookup(uVar13,uVar14);
  if (iVar4 != 0) {
    puVar10 = &DAT_00bc6040;
    local_8 = 0x2f0;
    do {
      uVar6 = puVar10[1];
      if ((int)uVar6 < 1) break;
      if (((DAT_00c0d78c < (int)uVar6) || (iVar7 = *(int *)(DAT_00c0d788 + uVar6 * 4), iVar7 == 0))
         || ((-1 < *(char *)(iVar7 + 0x18) && ((*(uint *)(iVar7 + 0x1c) & 0x10000000) == 0)))) {
        uVar8 = *puVar10;
        if (*(uint *)(*(int *)(iVar4 + 0x110) + 0xa4 + uVar8 * 4) == uVar6) {
          uVar6 = uVar8 & 0x80000001;
          if ((int)uVar6 < 0) {
            uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
          }
          if ((*(byte *)((int)uVar8 / 2 + 0x164 + *(int *)(iVar4 + 0x110)) >>
               (((byte)uVar6 & 7) << 2) & 0xe) != 0) {
            local_8 = local_8 - 0x10;
            puVar10 = puVar10 + 4;
            goto LAB_004e4244;
          }
        }
        puVar11 = puVar10 + 4;
        puVar12 = puVar10;
        for (uVar6 = local_8 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(char *)puVar12 = (char)*puVar11;
          puVar11 = (uint *)((int)puVar11 + 1);
          puVar12 = (uint *)((int)puVar12 + 1);
        }
        PlayerBuff_FillAuraSlot(0xffffffff,0);
      }
LAB_004e4244:
    } while (-0x10 < (int)local_8);
    DAT_00bc6378 = 0;
    local_8 = 0xa4;
    uVar6 = 0;
    do {
      iVar7 = *(int *)(iVar4 + 0x110);
      iVar1 = *(int *)(local_8 + iVar7);
      iVar3 = DAT_00bc6378;
      if (0 < iVar1) {
        uVar8 = uVar6 & 0x80000001;
        if ((int)uVar8 < 0) {
          uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
        }
        if ((*(byte *)((int)uVar6 / 2 + 0x164 + iVar7) >> (((byte)uVar8 & 7) << 2) & 0xe) != 0) {
          if (DAT_00c0d78c < iVar1) {
            iVar9 = 0;
          }
          else {
            iVar9 = *(int *)(DAT_00c0d788 + iVar1 * 4);
            if ((iVar9 != 0) &&
               ((*(char *)(iVar9 + 0x18) < '\0' || ((*(uint *)(iVar9 + 0x1c) & 0x10000000) != 0))))
            goto LAB_004e4365;
          }
          bVar2 = false;
          if (iVar9 != 0) {
            uVar8 = 0;
            piVar5 = (int *)(iVar9 + 0x16c);
            do {
              iVar9 = *piVar5;
              iVar3 = iVar1;
              if (((iVar9 == 0x2c) || (iVar9 == 0x2d)) || (iVar9 == 0x97)) goto LAB_004e4365;
              uVar8 = uVar8 + 1;
              piVar5 = piVar5 + 1;
            } while (uVar8 < 3);
          }
          iVar9 = 0;
          piVar5 = (int *)&DAT_00bc6044;
          do {
            if (*piVar5 < 1) {
LAB_004e4332:
              iVar3 = DAT_00bc6378;
              if (iVar9 < 0x30) {
                if (bVar2) {
                  (&DAT_00bc6049)[iVar9 * 0x10] = *(char *)(iVar7 + 0x1ac + uVar6) + '\x01';
                  iVar3 = DAT_00bc6378;
                }
                else {
                  PlayerBuff_FillAuraSlot(uVar6,iVar4);
                  iVar3 = DAT_00bc6378;
                }
              }
              break;
            }
            if ((*piVar5 == iVar1) && (piVar5[-1] == uVar6)) {
              bVar2 = true;
              goto LAB_004e4332;
            }
            piVar5 = piVar5 + 4;
            iVar9 = iVar9 + 1;
            iVar3 = DAT_00bc6378;
          } while ((int)piVar5 < 0xbc6344);
        }
      }
LAB_004e4365:
      DAT_00bc6378 = iVar3;
      local_8 = local_8 + 4;
      uVar6 = uVar6 + 1;
    } while ((int)local_8 < 0x164);
    FrameScript_SignalEvent();
  }
  return;
}

