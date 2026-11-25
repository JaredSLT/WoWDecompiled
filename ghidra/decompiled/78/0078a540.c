
void __thiscall CSimpleHTML_SetHyperlinkFormat(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x360) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x360),s_E__build_buildWoW_ENGINE_Source__0087a844,0x9b,0);
  }
  uVar1 = SStr_Dup(param_2,s_E__build_buildWoW_ENGINE_Source__0087a844,0x9c);
  *(undefined4 *)(param_1 + 0x360) = uVar1;
  return;
}

