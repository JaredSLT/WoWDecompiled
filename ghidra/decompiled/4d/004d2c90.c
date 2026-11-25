
void thunk_Player_C_RebuildSkillList(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined4 uVar12;
  uint uStack_c;
  
  uVar12 = 0x90;
  uVar10 = TheActivePlayerGetter(0x90);
  iVar6 = TheTypedLookup(uVar10,uVar12);
  if (iVar6 != 0) {
    DAT_00b731c8 = 0xffffffff;
    DAT_00b731b8 = 0;
    DAT_00b731bc = 0;
    DAT_00b731c0 = 0;
    DAT_00b731d0 = 0;
    uStack_c = 0;
    do {
      lVar4 = **(longlong **)(iVar6 + 8);
      lVar11 = TheActivePlayerGetter();
      if (lVar11 == lVar4) {
        uVar5 = *(ushort *)(*(int *)(iVar6 + 0xe68) + 0x848 + uStack_c);
      }
      else {
        uVar5 = 0;
      }
      uVar8 = (uint)uVar5;
      if (uVar8 != 0) {
        if (DAT_00c0d930 < (int)uVar8) {
          iVar9 = 0;
        }
        else {
          iVar9 = *(int *)(DAT_00c0d92c + uVar8 * 4);
        }
        iVar7 = SkillLineAbility_FirstRaceClassMatch(uVar8);
        if (((((iVar9 != 0) && (iVar7 != 0)) && (iVar2 = *(int *)(iVar9 + 4), -1 < iVar2)) &&
            ((iVar2 <= DAT_00c0d944 && (*(int *)(DAT_00c0d940 + iVar2 * 4) != 0)))) &&
           ((uVar3 = *(uint *)(iVar7 + 0x10), (uVar3 & 2) == 0 &&
            (((sVar1 = *(short *)(*(int *)(iVar6 + 0xe68) + 0x84c + uStack_c), (uVar3 & 1) != 0 ||
              (sVar1 != 0)) ||
             (((uVar3 & 4) != 0 &&
              (*(int *)(iVar7 + 0x14) <= *(int *)(*(int *)(iVar6 + 0x110) + 0x70))))))))) {
          **(uint **)(DAT_00b7318c + DAT_00b731b8 * 4) = uVar8;
          *(undefined4 *)(*(int *)(DAT_00b7318c + DAT_00b731b8 * 4) + 4) =
               *(undefined4 *)(iVar9 + 4);
          uVar8 = 0;
          *(uint *)(*(int *)(DAT_00b7318c + DAT_00b731b8 * 4) + 0xc) = (uint)(sVar1 == 0);
          *(undefined4 *)(*(int *)(DAT_00b7318c + DAT_00b731b8 * 4) + 0x10) = 0;
          DAT_00b731b8 = DAT_00b731b8 + 1;
          if (DAT_00b731bc != 0) {
            do {
              if (**(int **)(DAT_00b73170 + uVar8 * 4) == *(int *)(iVar9 + 4)) break;
              uVar8 = uVar8 + 1;
            } while (uVar8 < DAT_00b731bc);
          }
          if (uVar8 == DAT_00b731bc) {
            iVar7 = DAT_00b731bc * 4;
            DAT_00b731bc = DAT_00b731bc + 1;
            **(undefined4 **)(DAT_00b73170 + iVar7) = *(undefined4 *)(iVar9 + 4);
            **(undefined4 **)(DAT_00b7318c + DAT_00b731b8 * 4) = 0;
            *(undefined4 *)(*(int *)(DAT_00b7318c + DAT_00b731b8 * 4) + 4) =
                 *(undefined4 *)(iVar9 + 4);
            DAT_00b731b8 = DAT_00b731b8 + 1;
          }
        }
      }
      uStack_c = uStack_c + 0xc;
    } while (uStack_c < 0x600);
    Player_C_FinishSkillListSort();
  }
  return;
}

