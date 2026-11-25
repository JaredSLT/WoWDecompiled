
void CONSOLELINE_EvictOver256(void)

{
  int *piVar1;
  int *piVar2;
  
  if (0x100 < DAT_00c4ec24) {
    piVar2 = *(int **)(*DAT_00c4e9a8 + 4);
    if ((((uint)piVar2 & 1) != 0) || (piVar2 == (int *)0x0)) {
      piVar2 = (int *)0x0;
    }
    if ((piVar2 == DAT_00c4e9b4) &&
       ((DAT_00c4e9b4 = *(int **)(*(int *)*piVar2 + 4), ((uint)DAT_00c4e9b4 & 1) != 0 ||
        (DAT_00c4e9b4 == (int *)0x0)))) {
      DAT_00c4e9b4 = (int *)0x0;
    }
    if (piVar2[2] != 0) {
      SMem3_FreeLockedAlways1(piVar2[2],s_E__build_buildWoW_WoW_Source_Con_008648c8,0x6f,0);
    }
    if (piVar2[8] != 0) {
      FontGlyph_UnlinkNodeThenRelinkClear();
    }
    ConsoleLine_Unlink();
    if (*piVar2 != 0) {
      piVar1 = (int *)ConsoleLine_ResolveLink(0xffffffff);
      *piVar1 = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar2,s___AUCONSOLELINE___00864908,0xfffffffe,0);
    DAT_00c4ec24 = DAT_00c4ec24 + -1;
  }
  return;
}

