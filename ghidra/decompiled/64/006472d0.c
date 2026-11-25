
void __fastcall SFile2_FreeFileObj(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    zlib_inflateEnd();
    SMem3_FreeLockedAlways1(*(undefined4 *)(param_1 + 0x1c),s_E__build_buildWoW_Storm_Source_S_00865b94,0x2fe,0
                );
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0xc),s_E__build_buildWoW_Storm_Source_S_00865b94,0x300,0);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x10),s_E__build_buildWoW_Storm_Source_S_00865b94,0x301,0);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x18),s_E__build_buildWoW_Storm_Source_S_00865b94,0x302,0);
  }
  Import_DeleteCriticalSection_8();
  return;
}

