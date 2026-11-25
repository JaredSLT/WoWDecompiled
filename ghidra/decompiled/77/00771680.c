
void __thiscall CSimpleFontString_SetBytes(int param_1,int param_2)

{
  undefined1 *puVar1;
  
  if (param_2 != *(int *)(param_1 + 0xe8)) {
    if (param_2 != 0) {
      puVar1 = (undefined1 *)
               SMem3_AllocThenZeroIfFlag8(param_2 + 1,s_E__build_buildWoW_ENGINE_Source__00878d70,0x35f,0);
      *puVar1 = 0;
      if (*(int *)(param_1 + 0xf0) != 0) {
        SMem3_FreeLockedAlways1(*(int *)(param_1 + 0xf0),s_E__build_buildWoW_ENGINE_Source__00878d70,0x362,0);
      }
      *(undefined1 **)(param_1 + 0xf0) = puVar1;
      *(int *)(param_1 + 0xec) = param_2;
    }
    *(int *)(param_1 + 0xe8) = param_2;
  }
  return;
}

