
void HelmetGeosetVisData_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0dc54 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0dc48) {
      do {
        RetOnly_164();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0dc48);
    }
    SMem3_FreeLockedAlways1(DAT_00c0dc44,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0dc4c != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0dc4c,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

