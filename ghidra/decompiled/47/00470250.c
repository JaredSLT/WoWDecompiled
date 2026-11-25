
void DictionaryRecord_AtexitFree(void)

{
  if ((DAT_00b4202c & 1) == 0) {
    DAT_00b4202c = DAT_00b4202c | 1;
    if (DAT_00b420cc != 0) {
      SMem3_FreeLockedAlways1(DAT_00b420cc,s___AUDictionaryRecord___008383fc,0xfffffffe,0);
    }
    if (DAT_00b420c0 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b420c0,s__PBD_008383ec,0xfffffffe,0);
    }
  }
  return;
}

