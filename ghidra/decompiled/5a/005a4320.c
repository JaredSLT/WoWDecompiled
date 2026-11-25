
void __fastcall Tga_FreeId(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x1c),s_E__build_buildWoW_ENGINE_Source__0085c824,0x1b3,0);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}

