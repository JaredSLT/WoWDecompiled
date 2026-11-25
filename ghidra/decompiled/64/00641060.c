
void VideoHardware_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c518d8 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c518cc) {
      do {
        RetOnly_355();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c518cc);
    }
    SMem3_FreeLockedAlways1(DAT_00c518c8,s____DB_WowClientDB_h_00865724,0x8e,0);
    if (DAT_00c518d0 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c518d0,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

