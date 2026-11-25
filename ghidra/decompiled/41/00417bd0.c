
void CDataStore_FreeBuffer(int *param_1,undefined4 *param_2,int *param_3)

{
  if ((*param_3 != 0) && (*param_1 != 0)) {
    SMem3_FreeLockedAlways1(*param_1,s_E__build_buildWoW_engine_Source__00832900,0x106,0);
  }
  *param_1 = 0;
  *param_2 = 0;
  *param_3 = 0;
  return;
}

