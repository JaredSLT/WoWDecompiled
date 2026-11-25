
void StormFindData_FindCloseFree(int param_1)

{
  if (param_1 != 0) {
    FindClose(*(HANDLE *)(param_1 + 0x104));
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}

