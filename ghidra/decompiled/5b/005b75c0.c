
void __thiscall CDataStore_Free300And4000(int param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    if (*param_2 != 0) {
      SMem3_FreeLockedAlways1(*param_2,s__________engine_source_Base_CDat_0085e248,0x106,0);
    }
  }
  else if (*param_4 == 0x300) {
    ObjectAlloc_ReleaseFullChunkLocked();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  else if (*param_4 == 0x4000) {
    ObjectAlloc_ReleaseFullChunkLocked();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  return;
}

