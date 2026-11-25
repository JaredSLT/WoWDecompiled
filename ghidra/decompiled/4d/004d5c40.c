
void Faction_IndexGroupsSortAndSignal(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint local_8;
  
  local_8 = 0;
  if (DAT_00b736b0 != 0) {
    piVar6 = &DAT_00b736c0;
    do {
      uVar4 = 0;
      *(undefined4 *)(*piVar6 + 4) = 0;
      if (DAT_00b73760 != 0) {
        do {
          cVar2 = Faction_Bit5AfterEntryPlus4();
          if (cVar2 == '\0') {
            iVar3 = *(int *)(*(int *)(DAT_00b73258 + uVar4 * 4) + 0x10);
          }
          else {
            iVar3 = -1;
          }
          if ((iVar3 == *(int *)*piVar6) && (*(int *)(*(int *)(DAT_00b73258 + uVar4 * 4) + 8) == 0))
          {
            piVar1 = (int *)*piVar6 + 1;
            *piVar1 = *piVar1 + 1;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < DAT_00b73760);
      }
      local_8 = local_8 + 1;
      piVar6 = piVar6 + 1;
    } while (local_8 < DAT_00b736b0);
  }
  CRT_qsort(&DAT_00b736c0,DAT_00b736b0,4,Cmp_c0dd50_NameOff4c_IfField1Set);
  uVar4 = 0;
  DAT_00b73764 = DAT_00b73760;
  iVar3 = DAT_00b73258;
  if (DAT_00b73760 != 0) {
    do {
      uVar5 = 0;
      if (DAT_00b736b0 != 0) {
        do {
          cVar2 = Faction_Bit5AfterEntryPlus4();
          if (cVar2 == '\0') {
            iVar3 = *(int *)(*(int *)(DAT_00b73258 + uVar4 * 4) + 0x10);
          }
          else {
            iVar3 = -1;
          }
          if (*(int *)(&DAT_00b736c0)[uVar5] == iVar3) {
            *(uint *)(*(int *)(DAT_00b73258 + uVar4 * 4) + 0xc) = uVar5;
            if (((*(int *)(*(int *)(DAT_00b73258 + uVar4 * 4) + 8) == 0) && (uVar5 < 0x20)) &&
               ((1 << ((byte)uVar5 & 0x1f) & DAT_0084a0a4) == 0)) {
              DAT_00b73764 = DAT_00b73764 - 1;
            }
            iVar3 = DAT_00b73258;
            if ((*(int *)(*(int *)(DAT_00b73258 + uVar4 * 4) + 8) != 0) &&
               (*(int *)((&DAT_00b736c0)[uVar5] + 4) == 0)) {
              DAT_00b73764 = DAT_00b73764 - 1;
            }
            break;
          }
          uVar5 = uVar5 + 1;
          iVar3 = DAT_00b73258;
        } while (uVar5 < DAT_00b736b0);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < DAT_00b73760);
  }
  CRT_qsort(iVar3,DAT_00b73760,4,Cmp_c0dd50_Field0c_Mask84a0a4_ThenName4c);
  FrameScript_SignalEvent();
  return;
}

