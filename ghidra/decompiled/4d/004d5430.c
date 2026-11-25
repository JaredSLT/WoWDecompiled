
void Player_C_RebuildFactionList(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  int local_8;
  
  uVar10 = 0x90;
  uVar9 = TheActivePlayerGetter(0x90);
  iVar5 = TheTypedLookup(uVar9,uVar10);
  if (iVar5 != 0) {
    cVar1 = *(char *)(*(int *)(iVar5 + 0x110) + 0x78);
    cVar2 = *(char *)(*(int *)(iVar5 + 0x110) + 0x79);
    DAT_0084a0a4 = 0xffffffff;
    DAT_00b73760 = 0;
    DAT_00b73764 = 0;
    DAT_00b736b0 = 0;
    if (DAT_00c0dd4c != 0) {
      iVar6 = DAT_00c0dd4c * 0x94;
      iVar5 = DAT_00c0dd4c;
      do {
        iVar5 = iVar5 + -1;
        iVar6 = iVar6 + -0x94;
        if ((iVar5 < 0) || (DAT_00c0dd4c <= iVar5)) {
          puVar8 = (undefined4 *)0x0;
        }
        else {
          puVar8 = (undefined4 *)(iVar6 + DAT_00c0dd48);
        }
        iVar3 = puVar8[1];
        if ((-1 < iVar3) && (iVar3 < 0x40)) {
          (&DAT_00b73290)[iVar3 * 4] = *puVar8;
          puVar7 = puVar8 + 6;
          local_8 = 4;
          do {
            uVar4 = *puVar7;
            if (puVar7[-4] == 0) {
              if (uVar4 != 0) {
LAB_004d5522:
                if ((uVar4 & 1 << (cVar2 - 1U & 0x1f)) != 0) goto LAB_004d5533;
              }
            }
            else if ((puVar7[-4] & 1 << (cVar1 - 1U & 0x1f)) != 0) {
              if (uVar4 != 0) goto LAB_004d5522;
LAB_004d5533:
              *(uint *)(&DAT_00b73298 + puVar8[1] * 0x10) = puVar7[4];
              if ((*(byte *)(&DAT_00b73294 + puVar8[1] * 4) & 1) != 0) {
                Faction_AppendStandingOrReturn0();
              }
            }
            puVar7 = puVar7 + 1;
            local_8 = local_8 + -1;
          } while (local_8 != 0);
        }
      } while (iVar5 != 0);
    }
    Player_C_AppendRebuildFactionId();
    **(undefined4 **)(DAT_00b73258 + DAT_00b73760 * 4) = 0xffffffff;
    *(undefined4 *)(*(int *)(DAT_00b73258 + DAT_00b73760 * 4) + 4) = 0xffffffff;
    *(undefined4 *)(*(int *)(DAT_00b73258 + DAT_00b73760 * 4) + 8) = 1;
    *(undefined4 *)(*(int *)(DAT_00b73258 + DAT_00b73760 * 4) + 0x10) = 0xffffffff;
    DAT_00b73760 = DAT_00b73760 + 1;
    Faction_SetGroupBitAndSignal();
    Faction_IndexGroupsSortAndSignal();
  }
  return;
}

