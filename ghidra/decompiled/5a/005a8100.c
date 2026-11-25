
void __thiscall Blp_FreeScratch(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x4b0) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x4b0),s_E__build_buildWoW_engine_Source__0085c9d0,0x165,0);
  }
  Blp_AcceptMipIndex(param_2);
  return;
}

