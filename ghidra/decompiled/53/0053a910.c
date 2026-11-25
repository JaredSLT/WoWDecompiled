
void FootstepTerrainLookup_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0dd1c != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0dd10) {
      do {
        FootstepTerrainLookupRec_Destroy();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0dd10);
    }
    SMem3_FreeLockedAlways1(DAT_00c0dd0c,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0dd14 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0dd14,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

