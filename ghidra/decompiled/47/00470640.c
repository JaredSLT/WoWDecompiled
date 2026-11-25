
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DictionaryRecord_FreeBuffers(void)

{
  if (DAT_00b42078 != 0) {
    CharComponent_ReleaseModelThenChunk();
    DAT_00b42078 = 0;
  }
  if (DAT_00b420c0 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b420c0,s__PBD_008383ec,0xfffffffe,0);
  }
  _DAT_00b420b8 = 0;
  _DAT_00b420bc = 0;
  DAT_00b420c0 = 0;
  if (DAT_00b420cc != 0) {
    SMem3_FreeLockedAlways1(DAT_00b420cc,s___AUDictionaryRecord___008383fc,0xfffffffe,0);
  }
  _DAT_00b420c4 = 0;
  _DAT_00b420c8 = 0;
  DAT_00b420cc = 0;
  return;
}

