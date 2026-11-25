
void ZipFileDirEntry_Free(undefined4 param_1)

{
  ZipFileDirEntry_UnlinkBoth();
  SMem3_FreeLockedAlways1(param_1,s___AUZipFileDirEntry___008670c8,0xfffffffe,0);
  return;
}

