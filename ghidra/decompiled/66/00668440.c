
undefined4 __fastcall ZipFileArchive_Free(undefined4 param_1)

{
  ZipFileArchive_CloseAndUnlink();
  SMem3_FreeLockedAlways1(param_1,s___AUZipFileArchive___0086709c,0xfffffffe,0);
  return 1;
}

