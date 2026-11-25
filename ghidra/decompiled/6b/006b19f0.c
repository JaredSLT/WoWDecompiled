
void CDetailDoodadData_Ptrs_AtexitFree(void)

{
  if ((DAT_00caf78d & 1) == 0) {
    DAT_00caf78d = DAT_00caf78d | 1;
    if (DAT_00cafffc != 0) {
      SMem3_FreeLockedAlways1(DAT_00cafffc,s__PAVCDetailDoodadData___0086b5f0,0xfffffffe,0);
    }
  }
  return;
}

